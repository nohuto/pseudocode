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
  __int64 v6; // r10
  __int64 v10; // r9
  __int64 v12; // rdx
  struct _KTHREAD *CurrentThread; // rax
  char v14; // r12
  __int64 v15; // r14
  __int64 v16; // rcx
  unsigned int v17; // ecx
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // ebp
  int v22; // ebx
  _DWORD *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r9
  unsigned int v28; // eax
  __int64 v29; // r8
  _DWORD *v30; // rbx
  __int64 v31; // r10
  __int64 v32; // rcx
  __int64 result; // rax

  v6 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4;
  v10 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1;
  v12 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 - *a2;
  if ( !v12 )
  {
    v12 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4 - a2[1];
  }
  if ( v12 )
  {
    v14 = 0;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v14 = 1;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0);
    v6 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4;
    v10 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1;
  }
  v15 = a1[46];
  v16 = *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 - *a2;
  if ( *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 == *a2 )
  {
    v16 = *(_QWORD *)PPM_PERFSTATES_DATA_GUID.Data4 - a2[1];
  }
  if ( v16 || !v15 )
  {
    v18 = v10 - *a2;
    if ( !v18 )
    {
      v18 = v6 - a2[1];
    }
    if ( v18 || !*a1 )
    {
      v19 = *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 - *a2;
      if ( *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 == *a2 )
      {
        v19 = *(_QWORD *)PPM_PERFMON_PERFSTATE_GUID.Data4 - a2[1];
      }
      if ( v19 || !v15 )
      {
        v22 = -1073741808;
        v21 = 0;
        goto LABEL_48;
      }
      v17 = 12;
    }
    else
    {
      v17 = 32 * *(_DWORD *)(*a1 + 40LL) + 56;
    }
  }
  else
  {
    v17 = 80;
  }
  v20 = a6 != 0 ? 72 : 64;
  v21 = v20 + v17;
  if ( a3 >= v20 + v17 )
  {
    v23 = (_DWORD *)(a4 + v20);
    *(_DWORD *)a4 = v21;
    if ( a6 )
    {
      *(_DWORD *)(a4 + 44) |= 0x10u;
      *(_QWORD *)(a4 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a4 + 52) = 1;
      *(_DWORD *)(a4 + 48) = v20;
    }
    else
    {
      *(_DWORD *)(a4 + 56) = v20;
    }
    *(_DWORD *)(a4 + 60) = v17;
    memset(v23, 0, v17);
    v24 = *a2;
    v25 = *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 - *a2;
    if ( *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 == *a2 )
    {
      v25 = *(_QWORD *)PPM_PERFSTATES_DATA_GUID.Data4 - a2[1];
    }
    if ( v25 || !v15 )
    {
      v26 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 - v24;
      if ( *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 == v24 )
      {
        v26 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4 - a2[1];
      }
      if ( v26 || !*a1 )
      {
        v32 = *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 - *a2;
        if ( *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 == *a2 )
        {
          v32 = *(_QWORD *)PPM_PERFMON_PERFSTATE_GUID.Data4 - a2[1];
        }
        if ( !v32 && v15 )
        {
          PpmPerfGetCurrentState((__int64)(a1 - 4200), v23, 0LL, v23 + 2, v23 + 1, 0LL);
        }
      }
      else
      {
        v23[1] = *(_DWORD *)(*a1 + 40LL);
        v23[2] = *(_DWORD *)(*a1 + 24LL);
        v23[3] = *(_DWORD *)(*a1 + 32LL);
        *((_QWORD *)v23 + 2) = *(a1 - 4175);
        v27 = *a1;
        v28 = *(_DWORD *)(*a1 + 40LL);
        if ( v28 )
        {
          v29 = 0LL;
          v30 = v23 + 8;
          v31 = v28;
          do
          {
            v29 += 344LL;
            *(v30 - 2) = *(_DWORD *)(v29 + *a1 + 1048) / 0xAu;
            *(v30 - 1) = *(_DWORD *)(v29 + *a1 + 1056);
            *v30 = *(_DWORD *)(v27 + 732);
            v30 += 8;
            *((_BYTE *)v30 - 28) = *(_BYTE *)(v27 + 736);
            *((_BYTE *)v30 - 27) = *(_BYTE *)(v27 + 737);
            *((_BYTE *)v30 - 26) = *(_BYTE *)(v29 + *a1 + 1104);
            *((_QWORD *)v30 - 3) = *(unsigned int *)(v29 + *a1 + 1060);
            *(v30 - 4) = 1;
            --v31;
          }
          while ( v31 );
        }
      }
    }
    else
    {
      *v23 = 0;
      v23[1] = *(_DWORD *)(v15 + 440);
      *((_QWORD *)v23 + 1) = 0LL;
      *((_QWORD *)v23 + 2) = 0LL;
      *((_BYTE *)v23 + 28) = 100;
      *((_BYTE *)v23 + 29) = *(_BYTE *)(v15 + 481);
      v23[8] = HIDWORD(PpmCurrentProfile[55 * dword_140C3D8AC + 7]);
      *((_QWORD *)v23 + 5) = *(_QWORD *)(v15 + 32);
      v23[16] = 1;
    }
  }
  else
  {
    if ( a3 < 0x38 )
    {
      v22 = -1073741789;
      goto LABEL_48;
    }
    *(_DWORD *)(a4 + 48) = v21;
    v21 = 56;
    *(_DWORD *)(a4 + 44) = 32;
  }
  v22 = 0;
LABEL_48:
  if ( v14 )
  {
    PopReleaseRwLock(&PpmIdlePolicyLock);
  }
  result = (unsigned int)v22;
  if ( v22 < 0 )
  {
    v21 = 0;
  }
  *a5 = v21;
  return result;
}
