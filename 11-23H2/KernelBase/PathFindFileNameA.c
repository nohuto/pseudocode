/*
 * XREFs of PathFindFileNameA @ 0x180063980
 * Callers:
 *     PathStripPathA @ 0x1800F5900 (PathStripPathA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1800B2AE4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall PathFindFileNameA(LPCSTR pszPath)
{
  BYTE *v1; // rbx
  CHAR *v2; // rdi
  CHAR v3; // al
  CHAR *v4; // rsi
  int v5; // ebp
  int v6; // eax
  _BYTE *v8; // rcx
  BYTE v9; // al

  v1 = (BYTE *)pszPath;
  v2 = (CHAR *)pszPath;
  if ( pszPath )
  {
    v3 = *pszPath;
    v4 = 0LL;
    v5 = 0;
    if ( *pszPath )
    {
      do
      {
        if ( (v3 == 92 || v3 == 47) && (v8 = v1 + 1, v1[1]) && *v8 != 92 && *v8 != 47 )
        {
          v5 = 0;
          v2 = (CHAR *)(v1 + 1);
          v4 = 0LL;
        }
        else if ( v3 == 58 )
        {
          ++v5;
          if ( !v4 )
          {
            v9 = v1[1];
            if ( v9 )
            {
              if ( v9 != 92 && v9 != 47 )
                v4 = (CHAR *)(v1 + 1);
            }
          }
        }
        if ( (unsigned __int8)IsMBToWCSExtPresent() )
          v6 = CheckDBCSEnabledExt();
        else
          v6 = NlsMbCodePageTag;
        if ( v6 && IsDBCSLeadByte(*v1) )
          ++v1;
        if ( !*v1 )
          break;
        v3 = *++v1;
      }
      while ( *v1 );
      if ( v4 && v5 == 1 )
        return v4;
    }
  }
  return v2;
}
