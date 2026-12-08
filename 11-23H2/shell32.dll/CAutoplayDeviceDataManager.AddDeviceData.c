/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 * Callers:
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Initialize@CAutoplayDeviceData@@QEAAJPEBGAEBU_GUID@@@Z
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     IsEqualGUID
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

__int64 __fastcall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        char *a2,
        struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  int v4; // ebx
  char *v7; // r14
  int v8; // esi
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  int v11; // r15d
  int v12; // r14d
  _QWORD *Ptr; // rax
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-48h]

  v4 = 0;
  *a4 = 0LL;
  v7 = a2;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  v8 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( v8 >= 0 )
  {
    v9 = operator new(0x230uLL);
    v10 = v9;
    if ( v9 )
    {
      v9[133] = -1;
      *(_QWORD *)v9 = &CAutoplayDeviceData::`vftable';
      v9[2] = 1;
      *((_QWORD *)v9 + 67) = 0LL;
      v8 = CAutoplayDeviceData::Initialize((CAutoplayDeviceData *)v9, v7, a3);
      if ( v8 >= 0 )
      {
        if ( !PathIsRootW((LPCWSTR)v10 + 6) && hdpa )
        {
          v11 = *(_DWORD *)hdpa;
          v12 = 0;
          if ( *(int *)hdpa > 0 )
          {
            while ( v8 >= 0 )
            {
              Ptr = DPA_GetPtr(hdpa, v12);
              if ( IsEqualGUID(a3, Ptr + 68) )
              {
                v8 = -2147024713;
                _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
                *a4 = (struct CAutoplayDeviceData *)v14;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
                {
                  WPP_SF_S(
                    WPP_GLOBAL_Control->Logger,
                    0xBu,
                    (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
                    (const wchar_t *)(v14 + 12));
                }
              }
              if ( ++v12 >= v11 )
              {
                if ( v8 < 0 )
                {
                  goto LABEL_22;
                }
                goto LABEL_14;
              }
            }
            goto LABEL_22;
          }
LABEL_14:
          v7 = a2;
        }
        if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v10) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          _InterlockedIncrement(v10 + 2);
          _InterlockedIncrement(v10 + 2);
          *a4 = (struct CAutoplayDeviceData *)v10;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            if ( hdpa )
            {
              v4 = *(_DWORD *)hdpa;
            }
            v16 = v4;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
              (const wchar_t *)v7,
              v16);
          }
        }
      }
LABEL_22:
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)v10);
    }
  }
  LeaveCriticalSection(&Parameter);
  return (unsigned int)v8;
}
