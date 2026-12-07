/*
 * XREFs of BgpFoGetTextMetrics
 * Callers:
 *     BgpConsoleSetPointSize
 *     BgpFoDetermineFontInformation
 *     BgpTxtCreateRegion
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 * Callees:
 *     BgpRasGetGlyphTextCellDimensions
 */

__int64 __fastcall BgpFoGetTextMetrics(__int64 a1, _DWORD *a2)
{
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  BgpRasGetGlyphTextCellDimensions(a1, a2 + 1, a2);
  return 0LL;
}
