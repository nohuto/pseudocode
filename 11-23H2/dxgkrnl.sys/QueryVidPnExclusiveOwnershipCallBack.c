/*
 * XREFs of ?QueryVidPnExclusiveOwnershipCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?GetVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall QueryVidPnExclusiveOwnershipCallBack(struct DXGADAPTER *a1, char *a2)
{
  __int64 v4; // rcx
  ADAPTER_DISPLAY *v5; // rax
  unsigned int v6; // ebp
  int VidPnSourceOwnerType; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  int v11; // edx
  int v12; // edx
  _QWORD *v13; // rax
  _BYTE v15[8]; // [rsp+60h] [rbp-28h] BYREF
  struct DXGADAPTER *v16; // [rsp+68h] [rbp-20h]
  char v17; // [rsp+70h] [rbp-18h]

  v16 = a1;
  v17 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  if ( *((_DWORD *)a1 + 50) == 1 )
  {
    v5 = (ADAPTER_DISPLAY *)*((_QWORD *)a1 + 365);
    v6 = 0;
    if ( *((_DWORD *)v5 + 24) )
    {
      while ( 1 )
      {
        VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v5, v6);
        if ( ADAPTER_DISPLAY::GetVidPnSourceOwnerEmulated(*((ADAPTER_DISPLAY **)a1 + 365), v6) )
        {
          break;
        }
        if ( VidPnSourceOwnerType == 2 || VidPnSourceOwnerType == 3 || VidPnSourceOwnerType == 4 )
        {
          goto LABEL_8;
        }
LABEL_16:
        v5 = (ADAPTER_DISPLAY *)*((_QWORD *)a1 + 365);
        if ( ++v6 >= *((_DWORD *)v5 + 24) )
        {
          goto LABEL_19;
        }
      }
      VidPnSourceOwnerType = 4;
LABEL_8:
      v8 = 4000LL * v6;
      v9 = *(_QWORD *)(*((_QWORD *)a1 + 365) + 128LL);
      if ( *(_QWORD *)(v8 + v9 + 752) == *(_QWORD *)a2 )
      {
        v10 = *(_OWORD *)(v8 + v9 + 628);
        v11 = *((_DWORD *)a2 + 2);
        if ( (int)v10 <= v11 && SDWORD2(v10) >= v11 )
        {
          v12 = *((_DWORD *)a2 + 3);
          if ( SDWORD1(v10) <= v12 && SHIDWORD(v10) >= v12 )
          {
            if ( *((_DWORD *)a2 + 4) != -1 )
            {
              WdLogSingleEntry1(1LL, 10474LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pCallbackContext->VidPnSourceId == D3DDDI_ID_UNINITIALIZED",
                10474LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *((_DWORD *)a2 + 4) = v6;
            *(_QWORD *)(a2 + 20) = *(_QWORD *)((char *)a1 + 404);
            *((_DWORD *)a2 + 7) = VidPnSourceOwnerType;
          }
        }
      }
      goto LABEL_16;
    }
  }
  else
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v4);
    v13[3] = a1;
    v13[4] = *((int *)a1 + 102);
    v13[5] = *((unsigned int *)a1 + 101);
  }
LABEL_19:
  if ( v17 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  }
  return 0LL;
}
