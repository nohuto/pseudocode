/*
 * XREFs of PathAppendA @ 0x1800FCF60
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     sub_1800FCACA @ 0x1800FCACA (sub_1800FCACA.c)
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 */

BOOL __stdcall PathAppendA(LPSTR pszPath, LPCSTR pszMore)
{
  BOOL v2; // ebx
  const CHAR *v4; // r9

  v2 = 0;
  if ( !pszPath || !pszMore )
    return 0;
  if ( !(unsigned int)sub_1800FCACA(pszMore, 0LL) && *v4 == 92 )
  {
    do
      v4 = CharNextA(v4);
    while ( *v4 == 92 );
  }
  LOBYTE(v2) = (int)sub_18014CF18(pszPath) >= 0;
  return v2;
}
