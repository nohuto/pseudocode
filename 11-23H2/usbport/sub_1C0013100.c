/*
 * XREFs of sub_1C0013100 @ 0x1C0013100
 * Callers:
 *     sub_1C00026A0 @ 0x1C00026A0 (sub_1C00026A0.c)
 *     sub_1C0002858 @ 0x1C0002858 (sub_1C0002858.c)
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C00058B8 @ 0x1C00058B8 (sub_1C00058B8.c)
 *     sub_1C0005A3C @ 0x1C0005A3C (sub_1C0005A3C.c)
 *     sub_1C000612C @ 0x1C000612C (sub_1C000612C.c)
 *     sub_1C00061E0 @ 0x1C00061E0 (sub_1C00061E0.c)
 *     sub_1C0006250 @ 0x1C0006250 (sub_1C0006250.c)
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

void __fastcall sub_1C0013100(_QWORD *P)
{
  struct _KEVENT *v2; // rsi
  __int64 v3; // rdi
  KIRQL v4; // r14
  _QWORD *v5; // rcx
  PVOID *v6; // rdx

  if ( P )
  {
    v2 = 0LL;
    v3 = *(_QWORD *)(P[2] + 64LL);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
    if ( P == (_QWORD *)(v3 + 552) )
    {
      --*(_DWORD *)(v3 + 544);
    }
    else
    {
      v5 = (_QWORD *)*P;
      if ( *(_QWORD **)(*P + 8LL) != P || (v6 = (PVOID *)P[1], *v6 != P) )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = v6;
      *P = 0LL;
      P[1] = 0LL;
    }
    --*(_DWORD *)(v3 + 520);
    if ( *((_DWORD *)P + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
    if ( !*(_DWORD *)(v3 + 520) )
      KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
    if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
      v2 = (struct _KEVENT *)(v3 + 744);
    if ( *((_BYTE *)P + 48) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( P != (_QWORD *)(v3 + 552) )
    {
      *(_OWORD *)P = 0LL;
      *((_OWORD *)P + 1) = 0LL;
      *((_OWORD *)P + 2) = 0LL;
      P[6] = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v4);
    if ( v2 )
      KeSetEvent(v2, 1, 0);
  }
}
