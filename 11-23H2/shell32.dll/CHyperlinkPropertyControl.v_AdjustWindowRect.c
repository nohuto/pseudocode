/*
 * XREFs of ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z
 */

__int64 __fastcall CHyperlinkPropertyControl::v_AdjustWindowRect(
        CHyperlinkPropertyControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  int FontLineHeight; // eax

  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  AdjustRectToFit(a3, a4);
  return 0LL;
}
