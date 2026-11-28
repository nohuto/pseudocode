/*
 * XREFs of sub_1C00126A8 @ 0x1C00126A8
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 *     sub_1C0018244 @ 0x1C0018244 (sub_1C0018244.c)
 *     sub_1C001971C @ 0x1C001971C (sub_1C001971C.c)
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C0036ABC @ 0x1C0036ABC (sub_1C0036ABC.c)
 *     sub_1C0037E30 @ 0x1C0037E30 (sub_1C0037E30.c)
 *     sub_1C00395A0 @ 0x1C00395A0 (sub_1C00395A0.c)
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 * Callees:
 *     sub_1C0012760 @ 0x1C0012760 (sub_1C0012760.c)
 */

void __fastcall sub_1C00126A8(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  KIRQL v6; // si
  ULONG_PTR v7; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = v5;
  sub_1C0012760(a1, a2);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v7 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4608), v6);
}
