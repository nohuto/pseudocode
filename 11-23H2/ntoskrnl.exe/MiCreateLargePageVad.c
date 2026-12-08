/*
 * XREFs of MiCreateLargePageVad
 * Callers:
 *     MiAllocateChildVads
 *     MiMapViewOfImageSection
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiAllocatePool
 *     MiChargeFullProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiInsertVadEvent
 *     ObfReferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiCreateLargePageVad(ULONG_PTR a1, __int64 a2, void *a3, __int64 a4)
{
  int v4; // r12d
  __int64 Pool; // rbx
  struct _KTHREAD *CurrentThread; // r14
  _KPROCESS *Process; // r13
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  int v14; // r9d
  int v15; // ebp

  v4 = 1;
  Pool = 1LL;
  if ( (*(_DWORD *)(a2 + 48) & 0x200000) != 0 )
  {
    Pool = -(__int64)(a3 != 0LL) & 1;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( Pool )
  {
    Pool = (__int64)MiAllocatePool(64LL, 0x48uLL, 0x624C6D4Du);
    if ( !Pool )
    {
      return 3221225626LL;
    }
  }
  v12 = *(unsigned int *)(a2 + 52);
  LODWORD(v12) = v12 & 0x7FFFFFFF;
  v13 = v12 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 31);
  if ( !v13 )
  {
    if ( !a3 )
    {
      goto LABEL_24;
    }
LABEL_23:
    ObfReferenceObjectWithTag(a3, 'tlfD');
    *(_QWORD *)(Pool + 24) = a3;
    goto LABEL_24;
  }
  if ( !(unsigned int)MiChargeProcessPhysicalPages(a1, v12 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 31)) )
  {
    if ( Pool )
    {
      ExFreePoolWithTag((PVOID)Pool, 0);
    }
    return 3221225773LL;
  }
  if ( a3 )
  {
    goto LABEL_23;
  }
  if ( v14 || Process != (_KPROCESS *)a1 )
  {
    v4 = 0;
  }
  else
  {
    LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
  }
  v15 = MiChargeFullProcessCommitment(a1, v13);
  if ( v4 )
  {
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
  }
  if ( v15 < 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 2032), -(__int64)v13);
    if ( Pool )
    {
      ExFreePoolWithTag((PVOID)Pool, 0);
    }
    return (unsigned int)v15;
  }
LABEL_24:
  if ( Pool )
  {
    *(_DWORD *)(Pool + 64) = 16;
    MiInsertVadEvent(a2, (unsigned __int64 *)Pool, 0);
  }
  return 0LL;
}
