/*
 * XREFs of sub_180059378 @ 0x180059378
 * Callers:
 *     PathCommonPrefixA @ 0x180058D20 (PathCommonPrefixA.c)
 *     UrlUnescapeA @ 0x18005B730 (UrlUnescapeA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180059378(_BYTE *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r9
  __int64 v5; // r8
  char v6; // al
  _BYTE *v7; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( !a2 )
      return result;
LABEL_13:
    *a1 = 0;
    return result;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    goto LABEL_13;
  }
  v4 = a4 - a2;
  v5 = a3 - (_QWORD)a1;
  do
  {
    if ( !(v4 + a2) )
      break;
    v6 = a1[v5];
    if ( !v6 )
      break;
    *a1++ = v6;
    --a2;
  }
  while ( a2 );
  v7 = a1 - 1;
  if ( a2 )
    v7 = a1;
  *v7 = 0;
  return a2 == 0 ? 0x8007007A : 0;
}
