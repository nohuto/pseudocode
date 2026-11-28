/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x1802F82A0
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802F9140 (-s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x1802F8000 (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803F88CC (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(HWND hWnd)
{
  unsigned int v2; // ebx
  HMONITOR v3; // rax
  int DpiForMonitor; // eax
  unsigned int v5; // edi
  int ImmersiveIcon; // eax
  unsigned int v8; // edi
  HICON v9; // rax
  unsigned int v10; // [rsp+28h] [rbp-40h]
  ImmersiveIcons *v11; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  char v14; // [rsp+80h] [rbp+18h] BYREF
  HBITMAP v15; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  v13 = 0LL;
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 )
  {
    DpiForMonitor = GetDpiForMonitor(v3, 0LL, &v13, &v14);
    v5 = DpiForMonitor;
    if ( DpiForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14D,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)DpiForMonitor);
      return v5;
    }
    LODWORD(v11) = GetSystemMetrics(11);
    HIDWORD(v11) = GetSystemMetrics(12);
    v15 = 0LL;
    LOBYTE(v10) = 0;
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v11,
                      (struct tagSIZE)v11,
                      (struct tagSIZE)v11,
                      0LL,
                      v13,
                      v10,
                      (bool)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                      (const unsigned __int16 *)&v15,
                      (HBITMAP *)v11);
    v8 = ImmersiveIcon;
    if ( ImmersiveIcon != -2147023564 )
    {
      if ( ImmersiveIcon >= 0 )
      {
        v9 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(v15);
        if ( v9 )
          SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v9);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x158,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)ImmersiveIcon);
        v2 = v8;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v15);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v2;
}
