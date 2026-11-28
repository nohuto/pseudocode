/*
 * XREFs of sub_1C0031AB8 @ 0x1C0031AB8
 * Callers:
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C0031AB8(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 2336));
  KeInitializeTimer((PKTIMER)(v1 + 2472));
  KeInitializeDpc((PRKDPC)(v1 + 2344), (PKDEFERRED_ROUTINE)sub_1C0001010, DeferredContext);
  KeInitializeDpc((PRKDPC)(v1 + 2408), (PKDEFERRED_ROUTINE)sub_1C0001010, DeferredContext);
  *(_DWORD *)(v1 + 1336) = 1;
}
