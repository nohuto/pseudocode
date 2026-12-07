/*
 * XREFs of _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()(__int64 **a1)
{
  __int64 *v2; // rbx
  int (__fastcall ***v3)(_QWORD, GUID *, struct IShellFolder **); // rcx
  int (__fastcall **v4)(_QWORD, GUID *, struct IShellFolder **); // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  char v8; // di
  bool v9; // si
  char v10; // cl
  int v11; // eax
  unsigned int v12; // ebx
  struct IShellFolder *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v14 = 0LL;
  v2 = *a1;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellFolder **))(*a1)[75];
  v4 = *v3;
  v14 = 0LL;
  if ( (*v4)(v3, &GUID_000214e6_0000_0000_c000_000000000046, &v14) >= 0 )
  {
    v8 = DoesNamespaceRequireLightMode(v14, v5, v6, v7);
    v9 = IsRibbonVisible((IUnknown *)v2[77]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v10 = v8;
      if ( v9 )
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = 1;
    }
    *((_BYTE *)v2 + 1520) = v10;
  }
  if ( *((_BYTE *)v2 + 1520)
    || (v11 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(v2 + 186), *a1[1], 1, 0LL),
        v12 = v11,
        v11 >= 0) )
  {
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1536LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  return v12;
}
