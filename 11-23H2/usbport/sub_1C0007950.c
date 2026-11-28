/*
 * XREFs of sub_1C0007950 @ 0x1C0007950
 * Callers:
 *     sub_1C00026A0 @ 0x1C00026A0 (sub_1C00026A0.c)
 *     sub_1C0002858 @ 0x1C0002858 (sub_1C0002858.c)
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C00058B8 @ 0x1C00058B8 (sub_1C00058B8.c)
 *     sub_1C0005A3C @ 0x1C0005A3C (sub_1C0005A3C.c)
 *     sub_1C000612C @ 0x1C000612C (sub_1C000612C.c)
 *     sub_1C00061E0 @ 0x1C00061E0 (sub_1C00061E0.c)
 *     sub_1C0006250 @ 0x1C0006250 (sub_1C0006250.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     sub_1C0014130 @ 0x1C0014130 (sub_1C0014130.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     CompletionFunction @ 0x1C0018830 (CompletionFunction.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 *     sub_1C002A550 @ 0x1C002A550 (sub_1C002A550.c)
 *     sub_1C002C94C @ 0x1C002C94C (sub_1C002C94C.c)
 *     sub_1C00300CC @ 0x1C00300CC (sub_1C00300CC.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 *     sub_1C0036278 @ 0x1C0036278 (sub_1C0036278.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1C0007950(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 *v5; // rbx
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v5 = *(__int64 **)(v2 + 528);
  if ( v5 == (__int64 *)(v2 + 528) )
  {
LABEL_8:
    v5 = 0LL;
    if ( *(_DWORD *)(v2 + 544) )
      v5 = (__int64 *)(v2 + 552);
  }
  else
  {
    while ( 1 )
    {
      v6 = v5[4];
      if ( v6 == a2 )
      {
        if ( v6 )
          break;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == (__int64 *)(v2 + 528) )
        goto LABEL_8;
    }
    v5[4] = 0LL;
    *((_BYTE *)v5 + 49) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v4);
  return v5;
}
