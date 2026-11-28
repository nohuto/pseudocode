/*
 * XREFs of PathGetCharTypeW @ 0x180004980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeW(WCHAR ch)
{
  if ( ch > 0x3Bu )
  {
    if ( ch == 60 || ch == 62 )
      return 0;
    if ( ch != 63 )
    {
      if ( ch != 92 )
      {
        if ( ch != 124 )
          goto LABEL_7;
        return 0;
      }
      return 8;
    }
    return 4;
  }
  if ( ch != 59 && ch != 32 )
  {
    if ( ch == 34 )
      return 0;
    if ( ch == 42 )
      return 4;
    if ( ch != 44 )
    {
      if ( ch == 47 )
        return 0;
      if ( ch != 58 )
      {
LABEL_7:
        if ( ch > 0x20u )
          return 3;
        return 0;
      }
      return 8;
    }
  }
  return 1;
}
