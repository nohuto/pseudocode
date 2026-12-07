/*
 * XREFs of UNLOCK_ADDRESS_SPACE_UNORDERED
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiBeginProcessClean
 *     MiCoalescePlaceholderAllocations
 *     MiCopyOnWriteCheckConditions
 *     MiDeleteEmptyPageTables
 *     MiDeleteFinalPageTables
 *     MiDeletePartialVad
 *     MiInitializeVadCellBitMap
 *     MiInsertProcessVads
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiPrepareVadDelete
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiResizeAweBitMap
 *     MiUnlockVadRange
 *     MmCleanProcessAddressSpace
 *     MmFreeVirtualMemory
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall UNLOCK_ADDRESS_SPACE_UNORDERED(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_BYTE *)(a1 + 1384) &= ~1u;
  v2 = a2 + 1224;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 1224), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 1224));
  }
  LODWORD(v4) = KeAbPostRelease(v2);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v4 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v4 != v4 )
    {
      LODWORD(v4) = KiCheckForKernelApcDelivery(v6, v5);
    }
  }
  return (int)v4;
}
