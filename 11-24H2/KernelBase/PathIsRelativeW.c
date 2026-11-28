/*
 * XREFs of PathIsRelativeW @ 0x1800E21A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  int v1; // eax

  if ( pszPath && *pszPath )
  {
    if ( *pszPath == 92 )
      return 0;
    if ( pszPath[1] == 58 )
    {
      if ( (unsigned __int16)(*pszPath - 97) <= 0x19u )
      {
        v1 = *pszPath - 97;
      }
      else
      {
        if ( (unsigned __int16)(*pszPath - 65) > 0x19u )
          return 1;
        v1 = *pszPath - 65;
      }
      if ( v1 != -1 )
        return 0;
    }
  }
  return 1;
}
