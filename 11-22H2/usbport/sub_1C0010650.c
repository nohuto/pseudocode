/*
 * XREFs of sub_1C0010650 @ 0x1C0010650
 * Callers:
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C0010460 @ 0x1C0010460 (sub_1C0010460.c)
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     sub_1C0011800 @ 0x1C0011800 (sub_1C0011800.c)
 *     sub_1C0015994 @ 0x1C0015994 (sub_1C0015994.c)
 *     sub_1C0018678 @ 0x1C0018678 (sub_1C0018678.c)
 *     sub_1C0036ABC @ 0x1C0036ABC (sub_1C0036ABC.c)
 *     sub_1C0036BA0 @ 0x1C0036BA0 (sub_1C0036BA0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1C0010650(__int64 a1)
{
  ULONG_PTR v1; // rbx
  _DWORD *v2; // rdi
  KIRQL v3; // al
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
  v4 = *(_QWORD *)(v1 + 1040);
  if ( v4 )
  {
    v2 = *(_DWORD **)(v4 + 64);
    if ( *v2 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v3);
  return v2;
}
