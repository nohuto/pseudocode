/*
 * XREFs of sub_1800E67B0 @ 0x1800E67B0
 * Callers:
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 * Callees:
 *     sub_1800E5340 @ 0x1800E5340 (sub_1800E5340.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 */

unsigned __int64 __fastcall sub_1800E67B0(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = (__int64)(a1[2] - *a1) >> 2;
  if ( a2 > result )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      sub_1800E53CC();
    return sub_1800E5340((__int64)a1, a2);
  }
  return result;
}
