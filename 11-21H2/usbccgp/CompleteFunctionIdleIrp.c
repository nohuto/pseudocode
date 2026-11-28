/*
 * XREFs of CompleteFunctionIdleIrp @ 0x1C000D3A0
 * Callers:
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C880 (DispatchPdoIdleNotificationRequest.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C001129C (NotifyPdosOfSurprisePowerOn.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015530 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C002C238 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 */

void __fastcall CompleteFunctionIdleIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP v4; // rax
  _IRP *v5; // rbx
  int v6; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)PeekContext + 29);
  v4 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v5 = v4;
  if ( v4 )
  {
    v4->IoStatus.Status = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = a2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v2 + 1368),
        4u,
        7u,
        0x21u,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        v4,
        v6);
    }
    IofCompleteRequest(v5, 0);
    UsbcReleaseRemoveLock(v2, (__int64)v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v5, 0x20u);
  }
}
