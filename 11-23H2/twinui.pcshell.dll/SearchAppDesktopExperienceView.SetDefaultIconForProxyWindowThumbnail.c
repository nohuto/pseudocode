/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@SearchAppDesktopExperienceView@@CAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_SearchAltTabProxyWndProc@SearchAppDesktopExperienceView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?HICONFromBitmap@SearchAppDesktopExperienceView@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchAppDesktopExperienceView::SetDefaultIconForProxyWindowThumbnail(HWND hWnd)
{
  HMONITOR v2; // rax
  int DpiForMonitor; // ebx
  __int64 v4; // rdx
  struct tagSIZE v6; // r9
  int ImmersiveIcon; // eax
  unsigned int v8; // edi
  HGDIOBJ v9; // rbx
  HICON v10; // rax
  HGDIOBJ ho[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  POINT pt; // [rsp+78h] [rbp+10h] BYREF
  char v14; // [rsp+80h] [rbp+18h] BYREF
  struct tagSIZE v15; // [rsp+88h] [rbp+20h]

  pt = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( !v2 )
  {
    DpiForMonitor = -2147418113;
    v4 = 2368LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor((__int64)v2, 0LL, (__int64)&pt, (__int64)&v14);
  if ( DpiForMonitor < 0 )
  {
    v4 = 2371LL;
    goto LABEL_3;
  }
  v15.cx = GetSystemMetrics(11);
  v15.cy = GetSystemMetrics(12);
  ho[0] = 0LL;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)&v15,
                    v15,
                    v15,
                    v6,
                    pt.x,
                    0,
                    L"Microsoft.Windows.Search_cw5n1h2txyewy!CortanaUI",
                    (struct ImmersiveIcons::LoadIconParams *)ho);
  v8 = ImmersiveIcon;
  v9 = ho[0];
  if ( ImmersiveIcon >= 0 )
  {
    v10 = SearchAppDesktopExperienceView::HICONFromBitmap((HBITMAP)ho[0]);
    if ( v10 )
    {
      SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v10);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2375LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
  }
  if ( v9 )
  {
    DeleteObject(v9);
  }
  return v8;
}
