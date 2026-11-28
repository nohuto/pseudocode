/*
 * XREFs of ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18011322C
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180113F90 (-GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     _lambda_ea066822baf30ecda34de1c2fe3df128_::operator() @ 0x180120E24 (_lambda_ea066822baf30ecda34de1c2fe3df128_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010DEF8 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x180114398 (-LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccessibilityHelpers::CreateListViewProxy(
        AccessibilityHelpers *this,
        HWND a2,
        struct IRawElementProviderSimple **a3)
{
  struct IUIAutomationProxyFactory **v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v9);
  v5 = AccessibilityHelpers::LookupListViewProxyFactory((AccessibilityHelpers *)&v9, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, AccessibilityHelpers *, __int64))(*(_QWORD *)v9 + 24LL))(
           v9,
           this,
           4294967292LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 290LL;
  }
  else
  {
    v7 = 289LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v9);
  return v6;
}
