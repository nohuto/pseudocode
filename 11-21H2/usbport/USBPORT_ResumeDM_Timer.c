/*
 * XREFs of USBPORT_ResumeDM_Timer @ 0x1C0014EB0
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0014CB0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTRTPM_EnableInterrupts @ 0x1C0041940 (USBPORTRTPM_EnableInterrupts.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_ResumeDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // al
  KSPIN_LOCK *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v3 = (KSPIN_LOCK *)(v1 + 2336);
  if ( *(_DWORD *)(v1 + 1336) == 5 )
  {
    *(_DWORD *)(v1 + 1336) = 2;
    KeReleaseSpinLock(v3, v2);
    KeSetCoalescableTimer((PKTIMER)(v1 + 2472), (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x3E8u, (PKDPC)(v1 + 2344));
  }
  else
  {
    KeReleaseSpinLock(v3, v2);
  }
}
