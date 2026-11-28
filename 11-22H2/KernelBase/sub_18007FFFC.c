/*
 * XREFs of sub_18007FFFC @ 0x18007FFFC
 * Callers:
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 * Callees:
 *     sub_180080054 @ 0x180080054 (sub_180080054.c)
 */

__int64 __fastcall sub_18007FFFC(_WORD *a1, _OWORD *a2)
{
  int v2; // ebx
  _WORD *v3; // rdi
  __int64 result; // rax

  v2 = 0;
  if ( a1 )
  {
    v3 = a1 + 1;
    if ( *a1 == 123 && (unsigned int)sub_180080054(a1 + 1) == 1 && v3[36] == 125 )
      LOBYTE(v2) = v3[37] == 0;
    return v2 == 0 ? 0x800401F4 : 0;
  }
  else
  {
    result = 0LL;
    *a2 = xmmword_180340480;
  }
  return result;
}
