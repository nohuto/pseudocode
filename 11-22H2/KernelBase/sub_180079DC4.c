/*
 * XREFs of sub_180079DC4 @ 0x180079DC4
 * Callers:
 *     sub_180042CBC @ 0x180042CBC (sub_180042CBC.c)
 * Callees:
 *     sub_180079E1C @ 0x180079E1C (sub_180079E1C.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

__int64 __fastcall sub_180079DC4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 504);
  *(_QWORD *)(a1 + 504) = 0LL;
  if ( v2 )
    sub_18008A718(v2);
  v3 = *(_QWORD *)(a1 + 464);
  *(_QWORD *)(a1 + 464) = 0LL;
  if ( v3 )
    sub_18008A718(v3);
  sub_180079E1C(a1);
  return a1;
}
