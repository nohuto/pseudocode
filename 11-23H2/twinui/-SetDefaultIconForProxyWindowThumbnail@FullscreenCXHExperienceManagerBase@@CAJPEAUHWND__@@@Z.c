/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x1802ED580
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802EE450 (-s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802DE260 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x1802ED2CC (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803FB1A4 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(HWND hWnd)
{
  HMONITOR v2; // rax
  unsigned int DpiForMonitor; // ebx
  __int64 v4; // rdx
  int ImmersiveIcon; // eax
  HICON v6; // rax
  unsigned int v8; // [rsp+28h] [rbp-30h]
  ImmersiveIcons *v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  POINT pt; // [rsp+68h] [rbp+10h] BYREF
  char v12; // [rsp+70h] [rbp+18h] BYREF
  HBITMAP v13; // [rsp+78h] [rbp+20h] BYREF

  pt = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( v2 )
  {
    DpiForMonitor = GetDpiForMonitor(v2, 0LL, &pt, &v12);
    if ( (DpiForMonitor & 0x80000000) != 0 )
    {
      v4 = 333LL;
      goto LABEL_3;
    }
    LODWORD(v9) = GetSystemMetrics(11);
    HIDWORD(v9) = GetSystemMetrics(12);
    v13 = 0LL;
    LOBYTE(v8) = 0;
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v9,
                      (struct tagSIZE)v9,
                      (struct tagSIZE)v9,
                      0LL,
                      pt.x,
                      v8,
                      (bool)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                      (const unsigned __int16 *)&v13,
                      (HBITMAP *)v9);
    DpiForMonitor = ImmersiveIcon;
    if ( ImmersiveIcon != -2147023564 )
    {
      if ( ImmersiveIcon < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x158,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)ImmersiveIcon);
LABEL_12:
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v13);
        return DpiForMonitor;
      }
      v6 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(v13);
      if ( v6 )
        SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v6);
    }
    DpiForMonitor = 0;
    goto LABEL_12;
  }
  DpiForMonitor = -2147418113;
  v4 = 330LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)DpiForMonitor);
  return DpiForMonitor;
}
