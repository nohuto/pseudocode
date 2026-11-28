/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1804A2F94
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A20AC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180039CFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x1801133CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     _lambda_da335e7f0a2049ea826808164372ea9b_::operator() @ 0x18011F554 (_lambda_da335e7f0a2049ea826808164372ea9b_--operator().c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1801C8CC0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1801C8E2C (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  __int64 v3; // rdi
  HWND v4; // rax
  LPARAM v5; // r9
  HWND v6; // rax
  bool v7; // dl
  int v8; // eax
  CAutoComplete *v9; // [rsp+68h] [rbp-29h] BYREF
  int v10[2]; // [rsp+70h] [rbp-21h] BYREF
  int v11; // [rsp+7Ch] [rbp-15h]
  unsigned int v12[2]; // [rsp+80h] [rbp-11h] BYREF
  const char *v13; // [rsp+88h] [rbp-9h]
  const char *v14; // [rsp+90h] [rbp-1h]
  __int16 v15; // [rsp+98h] [rbp+7h]
  LPARAM lParam; // [rsp+A0h] [rbp+Fh] BYREF
  int v17; // [rsp+A8h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh]

  Window = SHFusionCreateWindowEx(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)this + 160),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 161) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1441) )
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 361));
    if ( SetPropW(*((HWND *)this + 161), L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl) )
    {
      v3 = 65640LL;
      if ( *((_QWORD *)this + 190) )
      {
        v4 = (HWND)SendMessageW(*((HWND *)this + 161), 0x104Eu, 0LL, 0LL);
        v3 = 82024LL;
        if ( v4 )
          SetWindowPos(v4, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      }
      v5 = v3;
    }
    else
    {
      v5 = 65640LL;
    }
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, v5);
    lParam = 3LL;
    v17 = 30000;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)&lParam);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(
                                0,
                                L"ScrollBar",
                                0LL,
                                0x40000005u,
                                0,
                                0,
                                20,
                                *((_DWORD *)this + 353),
                                *((HWND *)this + 160),
                                0LL,
                                g_hinst,
                                0LL);
    v6 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 353),
           *((HWND *)this + 160),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 163) = v6;
    if ( v6 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v9 = this;
      *(_QWORD *)v12 = retaddr;
      v13 = "shell\\shell32\\autocomp.cpp";
      v14 = "AutoComp_ScrollInit";
      v15 = 4215;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v7);
      v8 = lambda_da335e7f0a2049ea826808164372ea9b_::operator()((__int64)&v9);
      if ( v8 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (__int64)v10,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (__int64)v12);
      if ( *(_QWORD *)v10 )
        *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
      SetWindowSubclass(*((HWND *)this + 163), (SUBCLASSPROC)CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
