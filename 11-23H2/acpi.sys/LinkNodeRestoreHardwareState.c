/*
 * XREFs of LinkNodeRestoreHardwareState
 * Callers:
 *     ACPIDevicePowerProcessPhase2SystemSubPhase2
 * Callees:
 *     _guard_dispatch_icall_nop
 *     LinkNodepRestoreIrqRoutingWorker
 */

__int64 __fastcall LinkNodeRestoreHardwareState(__int64 a1, __int64 a2)
{
  PVOID Pool2; // rax
  char *v5; // rbx

  if ( (*(unsigned __int8 (**)(void))(PmHalDispatchTable + 32))() )
  {
    return 0LL;
  }
  if ( (__int64 *)LinkNodeListHead == &LinkNodeListHead )
  {
    (*(void (**)(void))(PmHalDispatchTable + 40))();
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'ApcA');
  v5 = (char *)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 7) = -1;
  *((_QWORD *)Pool2 + 5) = a2;
  *((_QWORD *)Pool2 + 4) = ACPIDeviceCompleteGenericPhase;
  *(_QWORD *)Pool2 = LinkNodeListHead - 56;
  KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 2);
  return LinkNodepRestoreIrqRoutingWorker(*(_QWORD *)(*(_QWORD *)v5 + 600LL), 0, 0LL, v5);
}
