/*
 * XREFs of sub_18016EBD4 @ 0x18016EBD4
 * Callers:
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016EBD4(unsigned __int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = a1 + a2;
  v4 = -1LL;
  if ( v3 >= a1 )
    v4 = v3;
  result = v3 < a1 ? 0xC0000095 : 0;
  *a3 = v4;
  return result;
}
