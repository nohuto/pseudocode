/*
 * XREFs of EtwpUpdateSelectedGroupMasks
 * Callers:
 *     EtwpEnableMetaProviderGuid
 *     EtwpUpdateGroupMasks
 * Callees:
 *     __security_check_cookie
 *     EtwpCCSwapStart
 *     EtwpCCSwapStop
 *     EtwpKernelTraceRundown
 *     EtwpLogAlwaysPresentRundown
 *     EtwpLogGroupMask
 *     EtwpUpdateGlobalGroupMasks
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall EtwpUpdateSelectedGroupMasks(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v5; // rbx
  volatile signed __int64 *v7; // r12
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  __int128 *v15; // r8
  char *v16; // rsi
  char *v17; // r13
  char *v18; // r10
  char *v19; // r11
  __int128 *v20; // r9
  char *v21; // rbx
  __int64 v22; // r12
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // ebx
  __int64 v28; // rax
  __int128 v29; // xmm1
  int updated; // r15d
  int v32; // eax
  unsigned int v33; // edx
  char *v34; // r8
  _DWORD *v35; // rcx
  unsigned int v36; // [rsp+34h] [rbp-55h]
  __int64 v37; // [rsp+38h] [rbp-51h]
  __int128 v38; // [rsp+40h] [rbp-49h] BYREF
  __int128 v39; // [rsp+50h] [rbp-39h]
  _OWORD v40[2]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v41[2]; // [rsp+80h] [rbp-9h] BYREF

  v36 = *(_DWORD *)a1;
  v37 = *(_QWORD *)(a1 + 1096);
  v5 = a3 + 1;
  memset(v40, 0, sizeof(v40));
  memset(v41, 0, sizeof(v41));
  v38 = 0LL;
  v39 = 0LL;
  if ( a3 && ((*v5 & 1) != 0 || (*v5 & 0x10) != 0) )
  {
    *a3 |= 0x200u;
    *a2 |= 0x200u;
  }
  if ( *(_QWORD *)(a1 + 1096) != EtwpHostSiloState )
  {
    v33 = 0;
    v34 = (char *)((char *)&EtwpSiloAllowedGroupMask - (char *)a3);
    v35 = a3;
    while ( (~*(_DWORD *)((char *)v35 + (_QWORD)v34) & *v35) == 0 )
    {
      ++v33;
      ++v35;
      if ( v33 >= 8 )
      {
        v5 = a3 + 1;
        goto LABEL_5;
      }
    }
    return 3221225569LL;
  }
LABEL_5:
  if ( a3
    && (*v5 & 0x402) != 0
    && *(int *)(a1 + 816) >= 0
    && !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    return 3221225569LL;
  }
  v7 = (volatile signed __int64 *)(a1 + 688);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 688), 0);
  v8 = *(unsigned __int8 *)(a1 + 818);
  if ( !a2 || (v9 = a2[1], (v9 & 4) == 0) && (v9 & 0x100) == 0 )
  {
    v10 = *(unsigned __int8 *)(a1 + 818);
LABEL_13:
    v13 = *(_QWORD *)(a1 + 1096);
    v14 = 32 * v10;
    v15 = (__int128 *)(v14 + v13 + 4284);
    v16 = (char *)&a3[v14 / 0xFFFFFFFFFFFFFFFCuLL] - v13;
    v17 = (char *)&a2[v14 / 0xFFFFFFFFFFFFFFFCuLL] - v13;
    v18 = (char *)&v40[v14 / 0xFFFFFFFFFFFFFFF0uLL] - v13;
    v19 = (char *)&v41[v14 / 0xFFFFFFFFFFFFFFF0uLL] - v13;
    v20 = v15;
    v21 = (char *)&v38 - v14 - v13;
    v22 = 8LL;
    do
    {
      v23 = *(_DWORD *)((char *)v20 + (_QWORD)v16 - 4284);
      v24 = *(_DWORD *)v20 & ~v23 & *(_DWORD *)&v17[(_QWORD)v20 - 4284];
      *(_DWORD *)((char *)v20 + (_QWORD)v18 - 4284) = v24;
      v25 = v23 & ~*(_DWORD *)v20;
      *(_DWORD *)((char *)v20 + (_QWORD)v19 - 4284) = v25;
      v26 = *(_DWORD *)v20 | v25;
      v20 = (__int128 *)((char *)v20 + 4);
      *(_DWORD *)((char *)v20 + (_QWORD)v21 - 4288) = ~v24 & v26;
      --v22;
    }
    while ( v22 );
    EtwpLogGroupMask(v37, v36, v15, 32);
    v7 = (volatile signed __int64 *)(a1 + 688);
    v27 = *(_DWORD *)(a1 + 12) & 0x400;
    if ( EtwpBootPhase && !v27 )
    {
      EtwpKernelTraceRundown(v40, v37, v36, 0, 0LL, 0);
    }
    v28 = *(_QWORD *)(a1 + 1096);
    v29 = v39;
    *(_OWORD *)(v28 + v14 + 4284) = v38;
    *(_OWORD *)(v28 + v14 + 4300) = v29;
    updated = EtwpUpdateGlobalGroupMasks(v37, v36, v8);
    if ( updated >= 0 )
    {
      EtwpLogGroupMask(v37, v36, &v38, 5);
      if ( EtwpBootPhase )
      {
        if ( !v27 || (*(_DWORD *)(a1 + 816) & 2) != 0 )
        {
          EtwpKernelTraceRundown(v41, v37, v36, 1u, 0LL, 0);
        }
      }
    }
    EtwpLogAlwaysPresentRundown(v37, v36);
    goto LABEL_23;
  }
  v10 = *(unsigned __int8 *)(a1 + 818);
  v11 = 32 * v8 + *(_QWORD *)(a1 + 1096) + 4284LL;
  if ( v11 && (v12 = *(_DWORD *)(v11 + 4), (v12 & 4) != 0) && (v12 & 0x100) != 0 )
  {
    if ( !a3 || (*v5 & 4) == 0 || (*v5 & 0x100) == 0 )
    {
      EtwpCCSwapStop(*(_DWORD *)(a1 + 200), 1);
      goto LABEL_13;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_13;
  }
  if ( (*v5 & 4) == 0 )
  {
    goto LABEL_13;
  }
  if ( (*v5 & 0x100) == 0 )
  {
    goto LABEL_13;
  }
  if ( v11 )
  {
    v32 = *(_DWORD *)(v11 + 4);
    if ( (v32 & 4) != 0 && (v32 & 0x100) != 0 )
    {
      goto LABEL_13;
    }
  }
  updated = EtwpCCSwapStart(*(_DWORD *)(a1 + 200));
  if ( updated >= 0 )
  {
    LODWORD(v8) = v10;
    goto LABEL_13;
  }
LABEL_23:
  if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  return (unsigned int)updated;
}
