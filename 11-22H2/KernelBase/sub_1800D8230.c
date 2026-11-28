/*
 * XREFs of sub_1800D8230 @ 0x1800D8230
 * Callers:
 *     sub_1800D7940 @ 0x1800D7940 (sub_1800D7940.c)
 * Callees:
 *     sub_1800B1D9C @ 0x1800B1D9C (sub_1800B1D9C.c)
 */

__int64 __fastcall sub_1800D8230(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_1800B1D9C(v1);
  return result;
}
