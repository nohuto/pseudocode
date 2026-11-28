/*
 * XREFs of ExpressRootPortPmeEventWorker @ 0x1C0029D78
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C840 (RootPmeEventDispatcher.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0029330 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0029550 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0029AC8 (ExpressRootPortEnablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  unsigned int v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v6[128]; // [rsp+30h] [rbp-418h] BYREF

  v5[0] = 0;
  ExpressRootPortBuildPmeRequestors(a1, v6, a3, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, (__int64)v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1824), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1816));
  if ( (*(_DWORD *)(a1 + 1808) & 1) != 0 )
    ExpressRootPortEnablePmeInterrupt(a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1816), v4);
}
