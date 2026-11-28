/*
 * XREFs of sub_180152FBC @ 0x180152FBC
 * Callers:
 *     sub_1800EAAD4 @ 0x1800EAAD4 (sub_1800EAAD4.c)
 * Callees:
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 */

__int64 __fastcall sub_180152FBC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 24) )
    return sub_180015BBC(a1);
  return result;
}
