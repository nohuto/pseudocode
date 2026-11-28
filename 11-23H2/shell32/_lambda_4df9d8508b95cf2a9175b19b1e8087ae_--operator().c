/*
 * XREFs of _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator() @ 0x180119A84
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800AE128 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18002FEE0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800D5A14 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1800E0D30 (-IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()(HWND **a1)
{
  HWND *v2; // rbx
  int (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall **v4)(_QWORD, GUID *, struct IShellFolder **); // rax
  char v5; // di
  bool v6; // si
  char v7; // cl
  int v8; // eax
  unsigned int v9; // ebx
  struct IShellFolder *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v2 = *a1;
  v3 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))(*a1)[75];
  v4 = (int (__fastcall **)(_QWORD, GUID *, struct IShellFolder **))*v3;
  v11 = 0LL;
  if ( (*v4)(v3, &GUID_000214e6_0000_0000_c000_000000000046, &v11) >= 0 )
  {
    v5 = DoesNamespaceRequireLightMode(v11);
    v6 = IsRibbonVisible((IUnknown *)v2[77]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v7 = v5;
      if ( v6 )
        v7 = 0;
    }
    else
    {
      v7 = 1;
    }
    *((_BYTE *)v2 + 1520) = v7;
  }
  if ( *((_BYTE *)v2 + 1520)
    || (v8 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(v2 + 186), *a1[1], 1, 0),
        v9 = v8,
        v8 >= 0) )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x600,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return v9;
}
