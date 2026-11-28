/*
 * XREFs of USBPORT_TurnUsbControllerOff @ 0x1C001398C
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CAC (USBPORT_FdoDevicePowerState.c)
 * Callees:
 *     USBPORT_MpInterrupts @ 0x1C0005020 (USBPORT_MpInterrupts.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x1C001283C (USBPORT_Core_ZapAllEndpoints.c)
 *     MPf_StopController @ 0x1C0013ABC (MPf_StopController.c)
 *     MPf_StopControllerWithInterrupts @ 0x1C0013C28 (MPf_StopControllerWithInterrupts.c)
 */

void __fastcall USBPORT_TurnUsbControllerOff(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( (*(_DWORD *)(v1 + 1676) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = *(_QWORD *)(v3 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
      *(_DWORD *)v4 = 1717989187;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
      MPf_StopControllerWithInterrupts(v1);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v5);
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
    {
      USBPORT_MpInterrupts(a1, 0);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFE);
      USBPORT_Core_ZapAllEndpoints(a1);
      LOBYTE(v6) = 1;
      MPf_StopController(v1, v6);
    }
    *(_DWORD *)(v1 + 1676) &= ~4u;
    _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 2u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
