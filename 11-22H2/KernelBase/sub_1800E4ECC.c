/*
 * XREFs of sub_1800E4ECC @ 0x1800E4ECC
 * Callers:
 *     sub_1800D6578 @ 0x1800D6578 (sub_1800D6578.c)
 *     sub_1800D661C @ 0x1800D661C (sub_1800D661C.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1800E4ECC(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v2 = *(_QWORD *)(a1 + 24);
  v3 = a2 | 0xF;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (a2 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v5 = v2 >> 1;
    if ( v2 <= 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    {
      v4 = v5 + v2;
      if ( v3 >= v5 + v2 )
        return v3;
    }
  }
  return v4;
}
