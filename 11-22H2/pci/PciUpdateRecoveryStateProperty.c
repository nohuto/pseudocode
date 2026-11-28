/*
 * XREFs of PciUpdateRecoveryStateProperty @ 0x1C004C4E8
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciDevice_QueryRemove @ 0x1C006BB70 (PciDevice_QueryRemove.c)
 * Callees:
 *     PciRecoveryLogTelemetry @ 0x1C001C180 (PciRecoveryLogTelemetry.c)
 *     PciFindRecoveryListEntry @ 0x1C006C1A4 (PciFindRecoveryListEntry.c)
 */

__int64 __fastcall PciUpdateRecoveryStateProperty(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *RecoveryListEntry; // rax
  __int64 v10; // r8
  __int64 v11; // r9

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  if ( (__int64 *)PciRecoveryListHead != &PciRecoveryListHead )
  {
    RecoveryListEntry = (_DWORD *)PciFindRecoveryListEntry(a1);
    if ( RecoveryListEntry )
    {
      if ( RecoveryListEntry[263] == a2 )
      {
        RecoveryListEntry[263] = a3;
        if ( a3 == 3 )
        {
          RecoveryListEntry[264] = a4;
          PciRecoveryLogTelemetry(a1, RecoveryListEntry, v10, v11);
        }
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
