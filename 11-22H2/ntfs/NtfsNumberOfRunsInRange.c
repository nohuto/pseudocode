/*
 * XREFs of NtfsNumberOfRunsInRange @ 0x1C000E01C
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  char v5; // si
  __int64 v7; // r14
  BOOLEAN v8; // al
  __int64 *v9; // rcx
  bool v10; // zf
  __int64 v11; // rax
  LONGLONG Vbn; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  v7 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( a2 != 1 || (a2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) != 0 )
  {
    *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(a2 + 40));
    v8 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(a2 + 40), &Vbn, &Lbn);
    v9 = *(__int64 **)(a2 + 32);
    v10 = v8 == 0;
    v11 = *v9;
    if ( v10 )
    {
      if ( v9[1] < v11 )
        goto LABEL_5;
    }
    else if ( Vbn == v9[1] - v11 )
    {
LABEL_5:
      v5 = 1;
      goto LABEL_6;
    }
    ++*a3;
    goto LABEL_5;
  }
LABEL_6:
  ExReleaseAutoExpandPushLockShared(v7, 0LL);
  return v5;
}
