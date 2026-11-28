/*
 * XREFs of NtfsMoveMcb @ 0x1C0054D0C
 * Callers:
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001B2D8 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001B6AC (NtfsInitializeNtfsMcb.c)
 *     NtfsEnchainNewMcbs @ 0x1C0027710 (NtfsEnchainNewMcbs.c)
 */

__int64 __fastcall NtfsMoveMcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  unsigned int i; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rax
  _QWORD *v20; // [rsp+80h] [rbp+18h]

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
            v7 = *(_QWORD **)(*(_QWORD *)(a1 + 408) + 16LL);
            v8 = (_QWORD *)v7[1];
            if ( v8 )
            {
              v9 = *v7;
              if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*v8 != v7 )
LABEL_30:
                __fastfail(3u);
              *v8 = v9;
              *(_QWORD *)(v9 + 8) = v8;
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
            v10 = *(_QWORD **)(*(_QWORD *)(a2 + 408) + 16LL);
            v11 = (_QWORD *)qword_1C00A3A48;
            if ( *(PVOID **)qword_1C00A3A48 != &NtfsMcbLruQueue )
              goto LABEL_30;
            *v10 = &NtfsMcbLruQueue;
            v10[1] = v11;
            *v11 = v10;
            qword_1C00A3A48 = (__int64)v10;
            ++NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
      }
    }
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 416, 0LL, v5, v6);
  ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
  for ( i = 0; i < *(_DWORD *)(a2 + 396); ++i )
  {
    v13 = 32LL * i;
    v14 = *(_QWORD *)(v13 + *(_QWORD *)(a2 + 408) + 16);
    if ( v14 )
    {
      *(_QWORD *)(v14 + 24) = v4;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + v13 + 16) + 32LL) = *(_QWORD *)(a2 + 408) + v13;
    }
  }
  NtfsInitializeNtfsMcb(a1 + 384, a1, (_QWORD *)(a1 + 288), *(_WORD *)(a1 + 392), *(_WORD *)(a1 + 394));
  v15 = a1 + 320;
  v20 = (_QWORD *)(a1 + 320);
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
      v15 = a1 + 320;
      *(_QWORD *)(a1 + 336) = MEMORY[0xFFFFF78000000320];
      v18 = (_QWORD *)qword_1C00A3A48;
      if ( *(PVOID **)qword_1C00A3A48 != &NtfsMcbLruQueue )
        goto LABEL_30;
      *v20 = &NtfsMcbLruQueue;
      *(_QWORD *)(a1 + 328) = v18;
      *v18 = v20;
      qword_1C00A3A48 = a1 + 320;
      ++NtfsMcbCurrentLevel;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v15;
    KeReleaseGuardedMutex(&NtfsMcbMutex);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v15;
  }
  return ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v16, v17);
}
