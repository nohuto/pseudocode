/*
 * XREFs of sub_180152F78 @ 0x180152F78
 * Callers:
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 * Callees:
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 */

__int64 __fastcall sub_180152F78(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = a1 + 24;
  if ( *(_DWORD *)(v1 + 24) )
    return sub_180015BBC(v1);
  return result;
}
