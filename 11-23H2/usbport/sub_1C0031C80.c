/*
 * XREFs of sub_1C0031C80 @ 0x1C0031C80
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00191EC @ 0x1C00191EC (sub_1C00191EC.c)
 */

BOOLEAN __fastcall sub_1C0031C80(__int64 a1)
{
  ULONG_PTR v1; // r14
  KIRQL v3; // bl

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  sub_1C00191EC(a1, v1 + 5784, v1, 1297378628, 0);
  *(_DWORD *)(v1 + 1336) = 2;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  return KeSetCoalescableTimer((PKTIMER)(v1 + 2472), (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x3E8u, (PKDPC)(v1 + 2344));
}
