/*
 * XREFs of USBPORT_Rh_Initialize @ 0x1C00375B0
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C0034E4C (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_Rh_Initialize(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  KeInitializeDpc((PRKDPC)(v1 + 4792), (PKDEFERRED_ROUTINE)USBPORT_Ev_Rh_IntrEp_Dpc, DeferredContext);
  *(_QWORD *)(v1 + 4864) = v1 + 4856;
  *(_QWORD *)(v1 + 4856) = v1 + 4856;
  return IoCsqInitialize(
           (PIO_CSQ)(v1 + 4872),
           (PIO_CSQ_INSERT_IRP)USBPORT_RhIntrEp_Insert_TxqIrp,
           (PIO_CSQ_REMOVE_IRP)USBPORT_RhIntrEp_Remove_TxqIrp,
           (PIO_CSQ_PEEK_NEXT_IRP)USBPORT_RhIntrEp_PeekNext_TxqIrp,
           (PIO_CSQ_ACQUIRE_LOCK)USBPORT_RhIntrEp_Acquire_TxqLock,
           (PIO_CSQ_RELEASE_LOCK)USBPORT_RhIntrEp_Release_TxqLock,
           (PIO_CSQ_COMPLETE_CANCELED_IRP)USBPORT_RhIntrEp_CompleteCanceled_TxqIrp);
}
