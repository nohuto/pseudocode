/*
 * XREFs of ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 * Callers:
 *     ?_OnEnterIdle@Edgy@@YAXAEAUtagEDGY_DATA@@AEBUtagARC_DATA@1@@Z
 * Callees:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     _GetPointerDeviceType
 */

void __fastcall Edgy::_StoreLastUpDataAndPost(Edgy *this, struct tagEDGY_DATA *a2, __int64 a3)
{
  Edgy *v4; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 PointerInfo; // rax
  __int64 v9; // rbx
  int IsLegacyDevice; // r15d
  int PointerDeviceType; // eax
  __int64 v12; // rax
  __int64 v13; // [rsp+40h] [rbp-38h]
  _BYTE v14[24]; // [rsp+48h] [rbp-30h] BYREF

  v4 = this;
  if ( *((_DWORD *)this + 4) != 2 )
  {
    v5 = *((_DWORD *)a2 + 12);
    v6 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        v7 = SGDGetUserSessionState(this, a2, a3);
        PointerInfo = CTouchProcessor::GetPointerInfo(*(_QWORD *)(v7 + 3432), (__int64)a2, v6);
        v9 = PointerInfo;
        if ( PointerInfo )
        {
          if ( (*(_DWORD *)(PointerInfo + 12) & 0x40000) != 0 )
          {
            IsLegacyDevice = Edgy::_IsLegacyDevice(*(Edgy **)(PointerInfo + 16), a2, a3);
            if ( !IsLegacyDevice || *(_DWORD *)v9 == 3 )
            {
              PointerDeviceType = GetPointerDeviceType(*(_QWORD *)(v9 + 16));
              v12 = Edgy::_HitTestEdgyRegion(
                      (__int64)v14,
                      (unsigned int *)v4,
                      *(_QWORD *)(v9 + 16),
                      *(POINT *)(v9 + 40),
                      PointerDeviceType,
                      IsLegacyDevice);
              this = *(Edgy **)v12;
              v13 = *(_QWORD *)(v12 + 16);
              if ( *(_QWORD *)v12 )
              {
                break;
              }
            }
          }
        }
        if ( ++v6 >= v5 )
        {
          return;
        }
      }
      *((_QWORD *)v4 + 30) = *(_QWORD *)(v9 + 16);
      *((_DWORD *)v4 + 62) = *(_DWORD *)(v9 + 64);
      *((_QWORD *)v4 + 32) = *(_QWORD *)(v9 + 40);
      if ( (_DWORD)v13 == 1 )
      {
        Edgy::_PostEdgyInertia(*((_QWORD *)this + 1), 1u, *((_DWORD *)v4 + 63));
      }
    }
  }
}
