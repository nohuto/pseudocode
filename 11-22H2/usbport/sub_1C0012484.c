/*
 * XREFs of sub_1C0012484 @ 0x1C0012484
 * Callers:
 *     sub_1C0013B3C @ 0x1C0013B3C (sub_1C0013B3C.c)
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 *     sub_1C0036BA0 @ 0x1C0036BA0 (sub_1C0036BA0.c)
 *     sub_1C0037E30 @ 0x1C0037E30 (sub_1C0037E30.c)
 *     sub_1C00395A0 @ 0x1C00395A0 (sub_1C00395A0.c)
 * Callees:
 *     sub_1C0012550 @ 0x1C0012550 (sub_1C0012550.c)
 */

__int64 __fastcall sub_1C0012484(__int64 a1, int a2, int a3, int a4, ULONG_PTR a5)
{
  ULONG_PTR v5; // rbx
  KIRQL v10; // al
  KIRQL v11; // si
  unsigned int v12; // eax
  ULONG_PTR v13; // rcx
  unsigned int v14; // ebx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = v10;
  v12 = sub_1C0012550(a1, a2, a3, a4, a5);
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v13 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 4608), v11);
  return v14;
}
