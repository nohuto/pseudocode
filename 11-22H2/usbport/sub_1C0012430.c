/*
 * XREFs of sub_1C0012430 @ 0x1C0012430
 * Callers:
 *     sub_1C0001A74 @ 0x1C0001A74 (sub_1C0001A74.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C00128FC @ 0x1C00128FC (sub_1C00128FC.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 *     sub_1C0013EC0 @ 0x1C0013EC0 (sub_1C0013EC0.c)
 *     CsqCompleteCanceledIrp @ 0x1C001E120 (CsqCompleteCanceledIrp.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 *     sub_1C002A758 @ 0x1C002A758 (sub_1C002A758.c)
 *     sub_1C003E228 @ 0x1C003E228 (sub_1C003E228.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall sub_1C0012430(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
