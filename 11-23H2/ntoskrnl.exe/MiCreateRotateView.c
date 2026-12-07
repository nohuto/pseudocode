/*
 * XREFs of MiCreateRotateView
 * Callers:
 *     MiInitializePartialVad
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiGetInPageSupportBlock
 *     MiInsertVadEvent
 *     PsChargeProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreateRotateView(__int64 a1)
{
  PVOID Pool; // rbx
  void *v4; // rdi
  void *v5; // rcx

  Pool = MiAllocatePool(64LL, 0x48uLL, 0x77776D4Du);
  if ( !Pool )
  {
    return 0LL;
  }
  v4 = MiGetInPageSupportBlock(0, 0LL);
  if ( !v4 )
  {
    v5 = Pool;
LABEL_5:
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  if ( (int)PsChargeProcessNonPagedPoolQuota(KeGetCurrentThread()->ApcState.Process, 0x208uLL) < 0 )
  {
    ExFreePoolWithTag(Pool, 0);
    v5 = v4;
    goto LABEL_5;
  }
  *((_DWORD *)Pool + 16) = 8;
  *((_QWORD *)Pool + 1) = v4;
  MiInsertVadEvent(a1, (unsigned __int64 *)Pool, 0);
  return 1LL;
}
