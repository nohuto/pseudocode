/*
 * XREFs of ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BE20C
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800364E8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1800396C8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800601A4 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     SHActivateContext @ 0x1800B13B0 (SHActivateContext.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
 */

__int64 __fastcall CPrepareDiscDialog::Show(CPrepareDiscDialog *this, HWND a2, HWND *a3)
{
  bool v3; // zf
  unsigned int v7; // edi
  HRESULT v8; // r15d
  int Element; // esi
  DirectUI::Element **v10; // r14
  TASKDIALOG_FLAGS v11; // eax
  _QWORD *v12; // rax
  struct DirectUI::DUIXmlParser *v13; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v14; // [rsp+38h] [rbp-C8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR ulCookie; // [rsp+E8h] [rbp-18h] BYREF
  int v18; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v19; // [rsp+F4h] [rbp-Ch]
  int v20; // [rsp+FCh] [rbp-4h]
  __int64 v21; // [rsp+100h] [rbp+0h]

  v3 = *((_DWORD *)this + 18) == 0;
  *((_QWORD *)this + 14) = a3;
  if ( !v3 || *((_DWORD *)this + 19) )
  {
    v7 = 2;
    ulCookie = 0LL;
    v8 = SHCoInitialize();
    SHActivateContext(&ulCookie);
    if ( (int)InitializeDirectUI() >= 0 )
    {
      if ( (int)DUI_ShellStyleSheet_InitThread(0LL) >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        Element = DirectUI::DUIXmlParser::Create(&v13, 0LL, 0LL, 0LL, 0LL);
        if ( Element >= 0 )
        {
          Element = DirectUI::DUIXmlParser::SetXMLFromResource(v13, 0x2Fu, g_hinst, (HINSTANCE)&_ImageBase);
          if ( Element >= 0 )
          {
            v10 = (DirectUI::Element **)((char *)this + 24);
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v13,
                        L"main",
                        0LL,
                        0LL,
                        (unsigned int *)&pnButton,
                        (struct DirectUI::Element **)this + 3);
            if ( Element >= 0 )
            {
              DirectUI::Element::EndDefer(*v10, pnButton);
              CreateDUIWrapper(*v10, &v14);
            }
          }
        }
        if ( v13 )
          DirectUI::DUIXmlParser::Destroy(v13);
        if ( Element >= 0 )
        {
          v18 = 1;
          v19 = 50116LL;
          v20 = 2;
          v21 = 50117LL;
          memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
          v3 = *((_DWORD *)this + 20) == 0;
          pTaskConfig.hInstance = g_hinst;
          v11 = 3145728;
          if ( !v3 )
            v11 = 3145856;
          pTaskConfig.hwndParent = a2;
          pTaskConfig.dwFlags = v11;
          pTaskConfig.pszContent = v14;
          pTaskConfig.cbSize = 160;
          pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v18;
          pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc;
          pTaskConfig.pszWindowTitle = (PCWSTR)50112;
          pTaskConfig.pszMainInstruction = (PCWSTR)50113;
          pTaskConfig.cButtons = 2;
          pTaskConfig.lpCallbackData = (LONG_PTR)this;
          if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
          {
            v12 = (_QWORD *)*((_QWORD *)this + 14);
            v7 = pnButton;
            if ( v12 )
              *v12 = 0LL;
          }
        }
        if ( v14 )
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v14 + 16LL))(v14);
        DUI_ShellStyleSheet_UninitThread();
      }
      UnInitializeDirectUI();
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    if ( !v8 )
      CoUninitialize();
    return v7;
  }
  else
  {
    *((_DWORD *)this + 8) = 0;
    return 2LL;
  }
}
