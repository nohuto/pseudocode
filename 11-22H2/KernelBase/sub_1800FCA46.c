/*
 * XREFs of sub_1800FCA46 @ 0x1800FCA46
 * Callers:
 *     PathFindExtensionA @ 0x18014D7D0 (PathFindExtensionA.c)
 *     PathRemoveExtensionA @ 0x18014E2F0 (PathRemoveExtensionA.c)
 * Callees:
 *     CharNextA @ 0x180059010 (CharNextA.c)
 */

__int64 __fastcall sub_1800FCA46(LPSTR a1, __int64 a2, LPSTR *a3)
{
  LPSTR v4; // rbx
  CHAR *v5; // rdi
  CHAR v6; // al
  __int64 result; // rax

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFF )
    return 2147942487LL;
  v4 = 0LL;
  v5 = &a1[a2];
  if ( a1 >= &a1[a2] )
    return 2147942487LL;
  while ( *a1 )
  {
    v6 = *a1;
    if ( *a1 == 32 )
      goto LABEL_8;
    if ( v6 == 46 )
    {
      v4 = a1;
      goto LABEL_9;
    }
    if ( v6 == 92 )
LABEL_8:
      v4 = 0LL;
LABEL_9:
    a1 = CharNextA(a1);
    if ( a1 >= v5 )
      return 2147942487LL;
  }
  if ( !v4 )
    v4 = a1;
  result = 0LL;
  *a3 = v4;
  return result;
}
