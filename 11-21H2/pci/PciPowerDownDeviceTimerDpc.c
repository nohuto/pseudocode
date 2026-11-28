/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x1C001D190
 * Callers:
 *     <none>
 * Callees:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0020088 (ExpressCheckForPendingTransactions.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v5; // rcx

  if ( *(_BYTE *)(DeferredContext + 1283) < 0xAu
    && (unsigned __int8)ExpressCheckForPendingTransactions(*(_QWORD *)(DeferredContext + 200)) )
  {
    ++*(_BYTE *)(DeferredContext + 1283);
    KeSetTimer((PKTIMER)(DeferredContext + 1152), (LARGE_INTEGER)-500000LL, (PKDPC)(DeferredContext + 1216));
  }
  else
  {
    if ( (*(_DWORD *)(DeferredContext + 1408) & 0x40000000) != 0 )
    {
      *(_DWORD *)(DeferredContext + 1108) = 0;
      PciSetHardwarePowerStateDispatch(DeferredContext, *(_DWORD *)(DeferredContext + 1096));
      _InterlockedAnd64((volatile signed __int64 *)(DeferredContext + 1408), 0xFFFFFFFFBFFFFFFFuLL);
    }
    v5 = *(_IRP **)(DeferredContext + 1128);
    *(_QWORD *)(DeferredContext + 1128) = 0LL;
    v5->IoStatus.Status = 0;
    IofCompleteRequest(v5, 0);
  }
}
