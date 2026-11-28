/*
 * XREFs of NtfsMoveMcb @ 0x1C00570FC
 * Callers:
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUninitializeNtfsMcb @ 0x1C001BFA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001C738 (NtfsInitializeNtfsMcb.c)
 *     NtfsEnchainNewMcbs @ 0x1C00284F8 (NtfsEnchainNewMcbs.c)
 */

__int64 __fastcall NtfsMoveMcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r15
  unsigned int i; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v17; // [rsp+80h] [rbp+18h]

  v4 = a2 + 384;
  NtfsUninitializeNtfsMcb(a2 + 384);
  NtfsInitializeNtfsMcb(v4, a2, (_QWORD *)(a2 + 288), *(_WORD *)(a2 + 392), *(_WORD *)(a2 + 394));
  *(_WORD *)(a2 + 392) = *(_WORD *)(a1 + 392);
  *(_WORD *)(a2 + 394) = *(_WORD *)(a1 + 394);
  *(_DWORD *)(a2 + 396) = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a2 + 400) = *(_DWORD *)(a1 + 400);
  ExAcquireAutoExpandPushLockExclusive(a1 + 416, 0LL);
  if ( *(_DWORD *)(a1 + 400) > 3u )
  {
    *(_QWORD *)(a2 + 408) = *(_QWORD *)(a1 + 408);
  }
  else
  {
    *(_OWORD *)(a2 + 288) = *(_OWORD *)(a1 + 288);
    *(_OWORD *)(a2 + 304) = *(_OWORD *)(a1 + 304);
    *(_OWORD *)(a2 + 320) = *(_OWORD *)(a1 + 320);
    *(_OWORD *)(a2 + 336) = *(_OWORD *)(a1 + 336);
    *(_OWORD *)(a2 + 352) = *(_OWORD *)(a1 + 352);
    *(_OWORD *)(a2 + 368) = *(_OWORD *)(a1 + 368);
    if ( *(_DWORD *)(a1 + 400) == 1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) = a2 + 320;
        if ( PoolType == PagedPool )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          if ( *(_WORD *)(a1 + 394) == 1 )
          {
            v5 = *(_QWORD **)(*(_QWORD *)(a1 + 408) + 16LL);
            v6 = (_QWORD *)v5[1];
            if ( v6 )
            {
              v7 = *v5;
              if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v6 != v5 )
LABEL_30:
                __fastfail(3u);
              *v6 = v7;
              *(_QWORD *)(v7 + 8) = v6;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) + 8LL) = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          if ( *(_WORD *)(a2 + 394) != 1 || (*(_DWORD *)(*(_QWORD *)v4 + 496LL) & 0x400000) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) + 8LL) = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) + 16LL) = MEMORY[0xFFFFF78000000320];
            v8 = *(_QWORD **)(*(_QWORD *)(a2 + 408) + 16LL);
            v9 = (_QWORD *)qword_1C00A7A28;
            if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
              goto LABEL_30;
            *v8 = &NtfsMcbLruQueue;
            v8[1] = v9;
            *v9 = v8;
            qword_1C00A7A28 = (__int64)v8;
            ++NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
      }
    }
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 416, 0LL);
  v10 = a2 + 416;
  ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
  for ( i = 0; i < *(_DWORD *)(a2 + 396); ++i )
  {
    v12 = 32LL * i;
    v13 = *(_QWORD *)(v12 + *(_QWORD *)(a2 + 408) + 16);
    if ( v13 )
    {
      *(_QWORD *)(v13 + 24) = v4;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + v12 + 16) + 32LL) = *(_QWORD *)(a2 + 408) + v12;
    }
  }
  NtfsInitializeNtfsMcb(a1 + 384, a1, (_QWORD *)(a1 + 288), *(_WORD *)(a1 + 392), *(_WORD *)(a1 + 394));
  v14 = a1 + 320;
  v17 = (_QWORD *)(a1 + 320);
  *(_QWORD *)(a1 + 344) = a1 + 384;
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a1 + 408);
  if ( !FsRtlInitializeBaseMcbEx((PBASE_MCB)(a1 + 360), (POOL_TYPE)*(unsigned __int16 *)(a1 + 394), 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0CA7u);
    ExRaiseStatus(-1073741670);
  }
  if ( PoolType == PagedPool )
  {
    KeAcquireGuardedMutex(&NtfsMcbMutex);
    NtfsEnchainNewMcbs();
    if ( *(_WORD *)(a1 + 394) != 1 || (*(_DWORD *)(*(_QWORD *)(a1 + 384) + 496LL) & 0x400000) != 0 )
    {
      *(_QWORD *)(a1 + 328) = 0LL;
    }
    else
    {
      v14 = a1 + 320;
      *(_QWORD *)(a1 + 336) = MEMORY[0xFFFFF78000000320];
      v15 = (_QWORD *)qword_1C00A7A28;
      if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
        goto LABEL_30;
      *v17 = &NtfsMcbLruQueue;
      *(_QWORD *)(a1 + 328) = v15;
      *v15 = v17;
      qword_1C00A7A28 = a1 + 320;
      ++NtfsMcbCurrentLevel;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v14;
    KeReleaseGuardedMutex(&NtfsMcbMutex);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v14;
  }
  return ExReleaseAutoExpandPushLockExclusive(v10, 0LL);
}
