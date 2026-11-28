/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x18041E090
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18041C98C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x18005C0E8 (SetWindowSubclass.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x180170B72 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x180170CDE (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_373b5a5995c233ffc04d7661c5ee6204_::operator() @ 0x18041A73C (_lambda_373b5a5995c233ffc04d7661c5ee6204_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  HWND v3; // rax
  int v4; // eax
  CAutoComplete *v5; // [rsp+60h] [rbp-29h] BYREF
  int v6[2]; // [rsp+68h] [rbp-21h] BYREF
  int v7; // [rsp+74h] [rbp-15h]
  unsigned int v8[2]; // [rsp+78h] [rbp-11h] BYREF
  const char *v9; // [rsp+80h] [rbp-9h]
  const char *v10; // [rsp+88h] [rbp-1h]
  __int16 v11; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v13; // [rsp+A0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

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
    if ( *((_BYTE *)this + 1393) )
    {
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 349));
      Window = (HWND)*((_QWORD *)this + 161);
    }
    if ( SetPropW(Window, L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, 65640LL);
    lParam = 3LL;
    v13 = 30000;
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
                                *((_DWORD *)this + 341),
                                *((HWND *)this + 160),
                                0LL,
                                g_hinst,
                                0LL);
    v3 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 341),
           *((HWND *)this + 160),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 163) = v3;
    if ( v3 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v5 = this;
      *(_QWORD *)v8 = retaddr;
      v9 = "shell\\shell32\\autocomp.cpp";
      v10 = "AutoComp_ScrollInit";
      v11 = 4017;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
      v4 = lambda_373b5a5995c233ffc04d7661c5ee6204_::operator()((__int64)&v5);
      if ( v4 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v4,
          (__int64)v6,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (__int64)v8);
      if ( *(_QWORD *)v6 )
        *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
      SetWindowSubclass(*((HWND *)this + 163), (SUBCLASSPROC)CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
