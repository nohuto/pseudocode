/*
 * XREFs of RemoveScriptFromLocaleName @ 0x180053690
 * Callers:
 *     ResolveLocaleHashNode @ 0x180053490 (ResolveLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 *     CreateTransientSpecificChain @ 0x18010B08C (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

char *__fastcall RemoveScriptFromLocaleName(char *a1, unsigned __int64 a2)
{
  char *v2; // r9
  char *v3; // r8
  char *v4; // rax

  v2 = a1;
  v3 = a1;
  if ( (unsigned __int64)a1 >= a2 )
    return v3;
  while ( 1 )
  {
    do
    {
      if ( *(_WORD *)v3 == 45 )
        break;
      if ( *(_WORD *)v3 == 95 )
        break;
      v3 += 2;
    }
    while ( (unsigned __int64)v3 < a2 );
    if ( (*(_WORD *)v2 == 45 || *(_WORD *)v2 == 95) && ((v3 - v2) & 0xFFFFFFFFFFFFFFFEuLL) == 0xA )
      break;
    v4 = v3 + 2;
    if ( (unsigned __int64)v3 >= a2 )
    {
      v4 = v3;
      v3 = v2;
    }
    v2 = v3;
    v3 = v4;
    if ( (unsigned __int64)v4 >= a2 )
      return v3;
  }
  while ( (unsigned __int64)v3 < a2 )
  {
    *(_WORD *)v2 = *(_WORD *)v3;
    v2 += 2;
    v3 += 2;
  }
  *(_WORD *)v2 = 0;
  return v2;
}
