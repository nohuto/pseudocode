/*
 * XREFs of ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ @ 0x18039F084
 * Callers:
 *     ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z @ 0x18039B260 (-Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z.c)
 *     ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x18039B890 (-GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

HFONT __fastcall CMVPToken::_GetFont(HWND *this)
{
  HFONT result; // rax
  HWND Parent; // rax

  result = (HFONT)SendMessageW(this[10], 0x31u, 0LL, 0LL);
  if ( !result )
  {
    Parent = GetParent(this[10]);
    return (HFONT)SendMessageW(Parent, 0x31u, 0LL, 0LL);
  }
  return result;
}
