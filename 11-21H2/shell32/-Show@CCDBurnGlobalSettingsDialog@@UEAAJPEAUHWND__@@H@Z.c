/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1803AF8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18001CCC8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x180058AE8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C (-InitializeDirectUI@@YAJXZ.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  HRESULT v7; // r14d
  HRESULT inited; // ebx
  DirectUI::Element **v9; // rdi
  struct DirectUI::DUIXmlParser *v10; // [rsp+30h] [rbp-99h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v12; // [rsp+E0h] [rbp+17h] BYREF
  const WCHAR *v13; // [rsp+E8h] [rbp+1Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+27h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *((_DWORD *)this + 6) = a3;
  v7 = SHCoInitialize();
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(0LL);
    if ( inited >= 0 )
    {
      v10 = 0LL;
      v13 = 0LL;
      inited = DirectUI::DUIXmlParser::Create(&v10, 0LL, 0LL, 0LL, 0LL);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::SetXMLFromResource(v10, 0x33u, g_hinst, (HINSTANCE)&_ImageBase);
        if ( inited >= 0 )
        {
          v9 = (DirectUI::Element **)((char *)this + 16);
          inited = DirectUI::DUIXmlParser::CreateElement(
                     v10,
                     L"main",
                     0LL,
                     0LL,
                     &v12,
                     (struct DirectUI::Element **)this + 2);
          if ( inited >= 0 )
          {
            DirectUI::Element::EndDefer(*v9, v12);
            CreateDUIWrapper(*v9, &v13);
          }
        }
        DirectUI::DUIXmlParser::Destroy(v10);
        if ( inited >= 0 )
        {
          memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
          pTaskConfig.hwndParent = a2;
          pTaskConfig.cbSize = 160;
          pTaskConfig.hInstance = g_hinst;
          pTaskConfig.dwFlags = 0x100000;
          pTaskConfig.dwCommonButtons = 9;
          pTaskConfig.pszWindowTitle = (PCWSTR)50129;
          pTaskConfig.pszContent = v13;
          pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc;
          pTaskConfig.lpCallbackData = (LONG_PTR)this;
          inited = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
        }
      }
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v13);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( !v7 )
    CoUninitialize();
  return (unsigned int)inited;
}
