/*
 * XREFs of sub_180166B84 @ 0x180166B84
 * Callers:
 *     sub_1800024EC @ 0x1800024EC (sub_1800024EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180166B84(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( result )
    return SRCache_Free(result);
  return result;
}
