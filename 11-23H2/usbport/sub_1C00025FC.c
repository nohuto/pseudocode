/*
 * XREFs of sub_1C00025FC @ 0x1C00025FC
 * Callers:
 *     sub_1C0005CDC @ 0x1C0005CDC (sub_1C0005CDC.c)
 * Callees:
 *     sub_1C0001440 @ 0x1C0001440 (sub_1C0001440.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C00025FC(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v3; // al
  KSPIN_LOCK *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v4 = (KSPIN_LOCK *)(v1 + 2336);
  if ( *(_DWORD *)(v1 + 1336) == 2 )
  {
    *(_DWORD *)(v1 + 1336) = 5;
    KeReleaseSpinLock(v4, v3);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    sub_1C0001440(a1);
  }
  else
  {
    KeReleaseSpinLock(v4, v3);
  }
}
