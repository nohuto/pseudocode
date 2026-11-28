/*
 * XREFs of sub_18013E408 @ 0x18013E408
 * Callers:
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18014599C @ 0x18014599C (sub_18014599C.c)
 */

__int64 __fastcall sub_18013E408(LPCWCH lpString2, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  if ( a3
    && (v5 = *(_QWORD *)(a3 + 56)) != 0
    && CompareStringOrdinal(
         lpString2,
         3,
         (LPCWCH)(*(_QWORD *)(a3 + 64) + 2LL + 2LL * *(unsigned int *)(v5 + 160)),
         -1,
         1) == 2 )
  {
    return a3;
  }
  else
  {
    return sub_18014599C(lpString2);
  }
}
