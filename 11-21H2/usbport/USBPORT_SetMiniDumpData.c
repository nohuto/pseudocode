/*
 * XREFs of USBPORT_SetMiniDumpData @ 0x1C0035914
 * Callers:
 *     USBPORT_Core_DetectActiveUrb @ 0x1C0003BC0 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C000BE10 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORTSVC_MapHwPhysicalToVirtual @ 0x1C0017FF0 (USBPORTSVC_MapHwPhysicalToVirtual.c)
 *     USBPORTSVC_BugCheck @ 0x1C00276D0 (USBPORTSVC_BugCheck.c)
 *     USBPORTSVC_AssertFailure @ 0x1C003FC30 (USBPORTSVC_AssertFailure.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SetMiniDumpData(_QWORD *Object, int a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // r15
  void *v8; // rbp

  v3 = Object[8];
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v3 + 5960) = a2;
  *(_QWORD *)(v3 + 5952) = a3 & -(__int64)(a2 != 0);
  v8 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v8 )
    ObfDereferenceObject(v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
}
