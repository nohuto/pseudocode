/*
 * XREFs of ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x18050D370
 * Callers:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x18050D3D0 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x18050D58C (-_GetSystemFont@@YAPEAUHFONT__@@XZ.c)
 */

void __fastcall GetEditFont(HWND a1, HFONT a2, HFONT *a3, HFONT *a4)
{
  HFONT SystemFont; // rax

  *a4 = 0LL;
  *a3 = a2;
  if ( !a2 && a1 )
    *a3 = (HFONT)SendMessageW(a1, 0x31u, 0LL, 0LL);
  if ( !*a3 )
  {
    SystemFont = _GetSystemFont();
    *a4 = SystemFont;
    *a3 = SystemFont;
  }
}
