/*
 * XREFs of _lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator() @ 0x180116AE8
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B7B54 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180035980 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800D9438 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1800E9BE0 (-IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator()(HWND **a1)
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
  v3 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))(*a1)[68];
  v4 = (int (__fastcall **)(_QWORD, GUID *, struct IShellFolder **))*v3;
  v11 = 0LL;
  if ( (*v4)(v3, &GUID_000214e6_0000_0000_c000_000000000046, &v11) < 0 )
  {
    v7 = *((_BYTE *)v2 + 1496);
  }
  else
  {
    v5 = DoesNamespaceRequireLightMode(v11);
    v6 = IsRibbonVisible((IUnknown *)v2[70]);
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
    *((_BYTE *)v2 + 1496) = v7;
  }
  if ( v7
    || (v8 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(v2 + 183), *a1[1], 1, 0),
        v9 = v8,
        v8 >= 0) )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58B,
      (int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return v9;
}
