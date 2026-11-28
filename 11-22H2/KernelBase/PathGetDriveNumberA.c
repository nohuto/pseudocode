/*
 * XREFs of PathGetDriveNumberA @ 0x180058E20
 * Callers:
 *     PathIsRelativeA @ 0x18014DF60 (PathIsRelativeA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 */

int __stdcall PathGetDriveNumberA(LPCSTR pszPath)
{
  CHAR v2; // cl

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      if ( !IsDBCSLeadByte(v2) && pszPath[1] == 58 )
      {
        if ( (unsigned __int8)(*pszPath - 97) <= 0x19u )
          return *pszPath - 97;
        if ( (unsigned __int8)(*pszPath - 65) <= 0x19u )
          return *pszPath - 65;
      }
    }
  }
  return -1;
}
