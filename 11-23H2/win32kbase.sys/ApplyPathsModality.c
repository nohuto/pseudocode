/*
 * XREFs of ApplyPathsModality
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 *     ApplyPathModalityToCdsRegistryStore
 *     DrvNotifyModeChangeStartStop
 *     GreIncrementDisplaySettingsUniqueness
 */

__int64 __fastcall ApplyPathsModality(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        HSEMAPHORE a4,
        struct _MDEV *a5,
        _BYTE *a6,
        char **a7,
        int *a8,
        _DWORD *a9,
        __int64 a10)
{
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rsi
  __int64 DxgkWin32kInterface; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // ebx
  unsigned int v23; // ebp
  __int64 v24; // rdx
  unsigned int v25; // r8d
  int v26; // eax
  _DWORD *v27; // rcx
  unsigned int v28; // ebx
  __int64 v29; // rax
  __int64 v31; // r10
  __int64 v32; // r9
  __int64 v33; // rax
  unsigned int v34; // r9d
  __int64 v35; // rcx
  unsigned int v36; // edx
  __int64 v37; // r8

  *a6 = 0;
  v14 = ApplyPathModalityToCdsRegistryStore(a1);
  if ( v14 < 0 )
  {
    *a8 = v14;
    *a9 = 50;
    return 0xFFFFFFFFLL;
  }
  else
  {
    LOBYTE(v15) = 1;
    DrvNotifyModeChangeStartStop(v15);
    v17 = (__int64 *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 40) || *v17 )
    {
      WdLogSingleEntry0(1LL);
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v16);
    v19 = a2;
    LODWORD(v19) = a2 | 0x20000;
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(DxgkWin32kInterface + 160))(v19, a1, a10);
    if ( v20 < 0 )
    {
      v28 = -1;
      *a6 = 1;
      *a8 = v20;
      *a9 = 51;
    }
    else
    {
      v21 = *(_DWORD *)(a1 + 40);
      if ( !v21 || !*v17 )
      {
        WdLogSingleEntry0(1LL);
        v21 = *(_DWORD *)(a1 + 40);
      }
      v22 = (a2 & 0x400000) != 0;
      v23 = 0;
      if ( v21 )
      {
        v24 = *v17;
        do
        {
          v25 = v21;
          if ( (v22 & 1) != 0 )
          {
            v31 = 340LL * v23;
            v32 = *(unsigned int *)(v31 + v24 + 88);
            v33 = *(unsigned int *)(v31 + v24 + 120);
            if ( (_DWORD)v32 != (_DWORD)v33 )
            {
              WdLogSingleEntry4(4LL, *(int *)(v31 + v24 + 4), *(unsigned int *)(v31 + v24), v32, v33);
              v25 = *(_DWORD *)(a1 + 40);
              v22 &= ~1u;
            }
          }
          v24 = *v17;
          v21 = v25;
          if ( *(_BYTE *)(340LL * v23 + *v17 + 76) )
          {
            a3 = 1;
          }
          ++v23;
        }
        while ( v23 < v25 );
      }
      v26 = DrvChangeDisplaySettingsInternal(
              0LL,
              0LL,
              (struct D3DKMT_GETPATHSMODALITY *)a1,
              a4,
              0,
              1,
              a5,
              a7,
              0,
              1,
              a3,
              1,
              v22);
      v28 = v26;
      if ( v26 < 0 )
      {
        *a6 = 1;
        *a8 = -1073741823;
        v27 = a9;
        *a9 = 16;
      }
      else if ( v26 == 1 )
      {
        v28 = -1;
        *a8 = -1073741823;
        *a9 = 52;
      }
      v29 = DxDdGetDxgkWin32kInterface(v27);
      (*(void (__fastcall **)(__int64))(v29 + 168))(a1);
      if ( v28 == 2 )
      {
        v34 = *(_DWORD *)(a1 + 40);
        if ( v34 )
        {
          v35 = *v17;
          if ( *v17 )
          {
            v36 = 0;
            while ( 1 )
            {
              v37 = 340LL * v36;
              if ( *(_DWORD *)(v37 + v35 + 88)
                || *(_DWORD *)(v37 + v35 + 92)
                || *(_DWORD *)(v37 + v35 + 124)
                || *(_DWORD *)(v37 + v35 + 132) )
              {
                break;
              }
              if ( ++v36 >= v34 )
              {
                goto LABEL_17;
              }
            }
            v28 = 0;
            *a7 = (char *)a5;
            GreIncrementDisplaySettingsUniqueness(v35);
          }
        }
      }
    }
LABEL_17:
    DrvNotifyModeChangeStartStop(0LL);
    return v28;
  }
}
