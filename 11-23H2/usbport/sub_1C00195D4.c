/*
 * XREFs of sub_1C00195D4 @ 0x1C00195D4
 * Callers:
 *     CompletionFunction @ 0x1C0018830 (CompletionFunction.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C00195D4(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // al
  KSPIN_LOCK *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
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
