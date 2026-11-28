/*
 * XREFs of sub_1800207BC @ 0x1800207BC
 * Callers:
 *     sub_1800203F0 @ 0x1800203F0 (sub_1800203F0.c)
 *     GetUserDefaultLocaleName @ 0x180020860 (GetUserDefaultLocaleName.c)
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 *     sub_180081E18 @ 0x180081E18 (sub_180081E18.c)
 *     sub_180145BC0 @ 0x180145BC0 (sub_180145BC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800207BC(_WORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
LABEL_12:
    if ( a3 )
      *a3 = 0LL;
    return result;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( i )
      *a3 = a2 - i;
    else
      *a3 = 0LL;
  }
  if ( !i )
    goto LABEL_12;
  return result;
}
