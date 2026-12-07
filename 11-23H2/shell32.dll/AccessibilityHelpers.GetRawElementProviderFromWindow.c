/*
 * XREFs of ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 * Callers:
 *     _lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator()
 *     _lambda_ea066822baf30ecda34de1c2fe3df128_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
    v7,
    (__int64)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvObject);
  return v6;
}
