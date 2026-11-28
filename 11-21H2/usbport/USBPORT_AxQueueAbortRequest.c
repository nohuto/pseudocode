/*
 * XREFs of USBPORT_AxQueueAbortRequest @ 0x1C0010F24
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0010FF4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_AbortPipe @ 0x1C0038290 (USBPORT_AbortPipe.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000621C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0010DA8 (USBPORT_Core_AllocateAbortRequest.c)
 */

char __fastcall USBPORT_AxQueueAbortRequest(_QWORD *Object, __int64 a2, __int64 a3, __int64 a4, PIRP Irp, __int64 a6)
{
  ULONG_PTR v6; // r12
  unsigned __int8 v11; // bp
  _IRP *v12; // r15
  _QWORD *AbortRequest; // rax
  __int64 *v14; // rbx
  int v16; // r8d
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  KIRQL v19; // [rsp+60h] [rbp+8h] BYREF

  v6 = Object[8];
  v11 = 0;
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v12 = Irp;
  AbortRequest = USBPORT_Core_AllocateAbortRequest((__int64)Object, a2, a3, a4, (__int64)Irp, a6);
  v14 = AbortRequest;
  if ( AbortRequest )
  {
    if ( v12 )
    {
      if ( IoCsqInsertIrpEx((PIO_CSQ)(v6 + 880), v12, (PIO_CSQ_IRP_CONTEXT)(AbortRequest + 16), AbortRequest) >= 0 )
        return 1;
      v14[10] = 0LL;
      v14[9] = 0LL;
      USBPORT_SetUSBDError(0LL, -1073713152);
      v14[11] &= v17;
      v18 = *(_QWORD **)(v6 + 16);
    }
    else
    {
      v19 = 0;
      USBPORT_AcquireEpListLock((__int64)Object, &v19);
      v11 = USBPORT_Core_iAbortEndpoint((__int64)Object, v14);
      USBPORT_ReleaseEpListLock((__int64)Object, v19);
      if ( v11 )
        return v11;
      v16 = -1073741823;
      v18 = Object;
    }
    USBPORT_Core_CompleteAbortRequest(v18, v14, v16);
  }
  return v11;
}
