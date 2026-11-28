/*
 * XREFs of USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00063B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 */

void __fastcall USBPORT_RhIntrEp_CompleteCanceled_TxqIrp(PIO_CSQ Csq, PIRP Irp)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  void (__fastcall *CsqInsertIrp)(_IO_CSQ *, _IRP *); // rcx
  char v8; // [rsp+40h] [rbp+8h] BYREF

  USBPORT_AssertSig((ULONG_PTR)&Csq[-77].ReservePointer);
  v4 = *((_QWORD *)Csq[-76].CsqInsertIrp + 8);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1094869347;
    *(_QWORD *)(v5 + 8) = Irp;
  }
  v6 = *(_QWORD *)(Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
  USBPORT_AssertSig(v6);
  *(_DWORD *)(v6 + 200) = -1073676288;
  CsqInsertIrp = Csq[-76].CsqInsertIrp;
  v8 = 0;
  USBPORT_AcquireEpListLock(CsqInsertIrp, &v8);
  USBPORT_Core_iCompleteDoneTransfer(Csq[-76].CsqInsertIrp, v8);
}
