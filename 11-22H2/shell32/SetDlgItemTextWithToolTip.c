/*
 * XREFs of SetDlgItemTextWithToolTip @ 0x18047C220
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18046A474 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1804794F4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1805A02F0 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18005B294 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall SetDlgItemTextWithToolTip(HWND a1, int a2, const WCHAR *a3, HWND *a4)
{
  HWND DlgItem; // rax
  HWND v8; // rsi
  HDC v9; // r14
  void *v10; // rax
  HGDIOBJ v11; // rbx
  int v12; // eax
  HWND v13; // rcx
  LPARAM lParam[10]; // [rsp+60h] [rbp-49h] BYREF
  tagSIZE psizl; // [rsp+B0h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+Fh] BYREF

  DlgItem = GetDlgItem(a1, a2);
  v8 = DlgItem;
  if ( DlgItem )
  {
    SetWindowTextW(DlgItem, a3);
    LODWORD(DlgItem) = GetClientRect(v8, &Rect);
    if ( (_DWORD)DlgItem )
    {
      DlgItem = (HWND)GetDC(a1);
      v9 = (HDC)DlgItem;
      if ( DlgItem )
      {
        v10 = (void *)SendMessageW(v8, 0x31u, 0LL, 0LL);
        if ( v10 )
        {
          psizl = 0LL;
          v11 = SelectObject(v9, v10);
          v12 = lstrlenW(a3);
          GetTextExtentPoint32W(v9, a3, v12, &psizl);
          SelectObject(v9, v11);
          if ( psizl.cx > Rect.right )
          {
            if ( !*a4 )
              *a4 = SHFusionCreateWindow(
                      L"tooltips_class32",
                      &c_szNULL,
                      0x80000002,
                      0x80000000,
                      0x80000000,
                      0x80000000,
                      0x80000000,
                      a1,
                      0LL,
                      g_hinst,
                      0LL);
            v13 = *a4;
            if ( *a4 )
            {
              lParam[5] = (LPARAM)g_hinst;
              lParam[0] = 0x1100000048LL;
              lParam[1] = (LPARAM)a1;
              lParam[2] = (LPARAM)v8;
              lParam[6] = (LPARAM)a3;
              SendMessageW(v13, 0x432u, 0LL, (LPARAM)lParam);
            }
          }
        }
        LODWORD(DlgItem) = ReleaseDC(a1, v9);
      }
    }
  }
  return (int)DlgItem;
}
