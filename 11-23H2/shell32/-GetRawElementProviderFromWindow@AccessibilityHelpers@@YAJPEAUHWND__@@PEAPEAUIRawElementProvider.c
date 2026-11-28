/*
 * XREFs of ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1801213DC
 * Callers:
 *     _lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator() @ 0x180120CB8 (_lambda_dd0a07de9f0ecfc03d20bbcd381d470b_--operator().c)
 *     _lambda_ea066822baf30ecda34de1c2fe3df128_::operator() @ 0x180120E24 (_lambda_ea066822baf30ecda34de1c2fe3df128_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010DEF8 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall AccessibilityHelpers::GetRawElementProviderFromWindow(
        HWND hwnd,
        IRawElementProviderSimple **ppProvider,
        struct IRawElementProviderSimple **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void *ppvObject; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvObject);
  v5 = AccessibleObjectFromWindow(hwnd, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = UiaProviderFromIAccessible((IAccessible *)ppvObject, 0, 0, ppProvider);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 318LL;
  }
  else
  {
    v7 = 317LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvObject);
  return v6;
}
