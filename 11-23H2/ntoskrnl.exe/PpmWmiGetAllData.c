/*
 * XREFs of PpmWmiGetAllData
 * Callers:
 *     PpmWmiDispatch
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     memset
 *     PopReleaseRwLock
 *     PpmPerfGetCurrentState
 */

__int64 __fastcall PpmWmiGetAllData(_QWORD *a1, __int64 *a2, unsigned int a3, __int64 a4, int *a5, char a6)
{
  __int64 v9; // r9
  __int64 v11; // rdx
  struct _KTHREAD *CurrentThread; // rax
  char v13; // r12
  __int64 v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // ecx
  unsigned __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // edx
  int v20; // ebp
  int v21; // ebx
  _DWORD *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // eax
  __int64 v28; // r8
  _DWORD *v29; // rbx
  __int64 v30; // r10
  __int64 v31; // rcx
  __int64 result; // rax

  v9 = PPM_IDLESTATES_DATA_GUID;
  v11 = PPM_IDLESTATES_DATA_GUID - *a2;
  if ( !v11 )
  {
    v11 = 0xE710D47A1ACF1686uLL - a2[1];
  }
  if ( v11 )
  {
    v13 = 0;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v13 = 1;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0);
    v9 = PPM_IDLESTATES_DATA_GUID;
  }
  v14 = a1[46];
  v15 = PPM_PERFSTATES_DATA_GUID - *a2;
  if ( PPM_PERFSTATES_DATA_GUID == *a2 )
  {
    v15 = 0x26018D33012BAAB4LL - a2[1];
  }
  if ( v15 || !v14 )
  {
    v17 = v9 - *a2;
    if ( !v17 )
    {
      v17 = 0xE710D47A1ACF1686uLL - a2[1];
    }
    if ( v17 || !*a1 )
    {
      v18 = PPM_PERFMON_PERFSTATE_GUID - *a2;
      if ( PPM_PERFMON_PERFSTATE_GUID == *a2 )
      {
        v18 = 0x9E75876A060BA1B0uLL - a2[1];
      }
      if ( v18 || !v14 )
      {
        v21 = -1073741808;
        v20 = 0;
        goto LABEL_48;
      }
      v16 = 12;
    }
    else
    {
      v16 = 32 * *(_DWORD *)(*a1 + 40LL) + 56;
    }
  }
  else
  {
    v16 = 80;
  }
  v19 = a6 != 0 ? 72 : 64;
  v20 = v19 + v16;
  if ( a3 >= v19 + v16 )
  {
    v22 = (_DWORD *)(a4 + v19);
    *(_DWORD *)a4 = v20;
    if ( a6 )
    {
      *(_DWORD *)(a4 + 44) |= 0x10u;
      *(_QWORD *)(a4 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a4 + 52) = 1;
      *(_DWORD *)(a4 + 48) = v19;
    }
    else
    {
      *(_DWORD *)(a4 + 56) = v19;
    }
    *(_DWORD *)(a4 + 60) = v16;
    memset(v22, 0, v16);
    v23 = *a2;
    v24 = PPM_PERFSTATES_DATA_GUID - *a2;
    if ( PPM_PERFSTATES_DATA_GUID == *a2 )
    {
      v24 = 0x26018D33012BAAB4LL - a2[1];
    }
    if ( v24 || !v14 )
    {
      v25 = PPM_IDLESTATES_DATA_GUID - v23;
      if ( PPM_IDLESTATES_DATA_GUID == v23 )
      {
        v25 = 0xE710D47A1ACF1686uLL - a2[1];
      }
      if ( v25 || !*a1 )
      {
        v31 = PPM_PERFMON_PERFSTATE_GUID - *a2;
        if ( PPM_PERFMON_PERFSTATE_GUID == *a2 )
        {
          v31 = 0x9E75876A060BA1B0uLL - a2[1];
        }
        if ( !v31 && v14 )
        {
          PpmPerfGetCurrentState((__int64)(a1 - 4200), v22, 0LL, v22 + 2, v22 + 1, 0LL);
        }
      }
      else
      {
        v22[1] = *(_DWORD *)(*a1 + 40LL);
        v22[2] = *(_DWORD *)(*a1 + 24LL);
        v22[3] = *(_DWORD *)(*a1 + 32LL);
        *((_QWORD *)v22 + 2) = *(a1 - 4175);
        v26 = *a1;
        v27 = *(_DWORD *)(*a1 + 40LL);
        if ( v27 )
        {
          v28 = 0LL;
          v29 = v22 + 8;
          v30 = v27;
          do
          {
            v28 += 344LL;
            *(v29 - 2) = *(_DWORD *)(v28 + *a1 + 1048) / 0xAu;
            *(v29 - 1) = *(_DWORD *)(v28 + *a1 + 1056);
            *v29 = *(_DWORD *)(v26 + 732);
            v29 += 8;
            *((_BYTE *)v29 - 28) = *(_BYTE *)(v26 + 736);
            *((_BYTE *)v29 - 27) = *(_BYTE *)(v26 + 737);
            *((_BYTE *)v29 - 26) = *(_BYTE *)(v28 + *a1 + 1104);
            *((_QWORD *)v29 - 3) = *(unsigned int *)(v28 + *a1 + 1060);
            *(v29 - 4) = 1;
            --v30;
          }
          while ( v30 );
        }
      }
    }
    else
    {
      *v22 = 0;
      v22[1] = *(_DWORD *)(v14 + 440);
      *((_QWORD *)v22 + 1) = 0LL;
      *((_QWORD *)v22 + 2) = 0LL;
      *((_BYTE *)v22 + 28) = 100;
      *((_BYTE *)v22 + 29) = *(_BYTE *)(v14 + 481);
      v22[8] = HIDWORD(PpmCurrentProfile[55 * dword_140C3D8AC + 7]);
      *((_QWORD *)v22 + 5) = *(_QWORD *)(v14 + 32);
      v22[16] = 1;
    }
  }
  else
  {
    if ( a3 < 0x38 )
    {
      v21 = -1073741789;
      goto LABEL_48;
    }
    *(_DWORD *)(a4 + 48) = v20;
    v20 = 56;
    *(_DWORD *)(a4 + 44) = 32;
  }
  v21 = 0;
LABEL_48:
  if ( v13 )
  {
    PopReleaseRwLock(&PpmIdlePolicyLock);
  }
  result = (unsigned int)v21;
  if ( v21 < 0 )
  {
    v20 = 0;
  }
  *a5 = v20;
  return result;
}
