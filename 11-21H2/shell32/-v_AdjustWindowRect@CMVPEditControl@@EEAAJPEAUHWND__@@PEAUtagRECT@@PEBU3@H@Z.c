/*
 * XREFs of ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1803A30D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18047B964 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x18047E324 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18047E3D8 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x18047E4E8 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_AdjustWindowRect(
        CMVPEditControl *this,
        HWND hWnd,
        LPRECT lprc,
        const struct tagRECT *a4,
        char a5)
{
  HWND v5; // rax
  HWND v7; // rcx
  int v10; // r15d
  int FontLineHeight; // eax
  int v13; // ebp
  int v14; // esi
  HFONT v15; // rdx
  HFONT Font; // rax
  int v17; // eax
  LONG top; // ecx

  v5 = (HWND)*((_QWORD *)this + 44);
  v7 = hWnd;
  v10 = 0;
  if ( v5 )
    v7 = v5;
  FontLineHeight = GetFontLineHeight(v7, 0LL, 0LL);
  v13 = 7 * FontLineHeight;
  v14 = FontLineHeight;
  Font = CPropertyControlBase::GetFont(this, v15);
  v17 = GetFontLineHeight(hWnd, Font, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), lprc->right - lprc->left, v17, lprc);
  if ( (a5 & 6) != 0 )
    InflateRect(lprc, 1, 0);
  AdjustRectToFit(lprc, a4);
  top = lprc->top;
  if ( lprc->bottom - top - v14 >= 0 )
    v10 = lprc->bottom - top - v14;
  if ( (*((_BYTE *)this + 705) & 2) != 0 )
  {
    if ( v13 >= *((_DWORD *)this + 169) - *((_DWORD *)this + 167) )
      v13 = *((_DWORD *)this + 169) - *((_DWORD *)this + 167);
    if ( v14 <= v13 )
      v14 = v13;
  }
  lprc->bottom = v14 + v10 + top;
  AdjustRectToFit(lprc, a4);
  return 0LL;
}
