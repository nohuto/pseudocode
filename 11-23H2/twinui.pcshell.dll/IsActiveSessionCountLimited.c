/*
 * XREFs of ?IsActiveSessionCountLimited@@YA_NXZ
 * Callers:
 *     ?ActivateInputAppOnFirstFocus@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?IsAllowedSku@@YA_NXZ
 *     ?IsStartMenuPrelaunchEnabled@XamlLauncher@@AEBA_NXZ
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     _anonymous_namespace_::GetScreenClippingAUMID
 *     _lambda_bf9996be8d7861ef8c6962c84bfc52ba_::operator()
 *     CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

bool IsActiveSessionCountLimited(void)
{
  ULONGLONG v0; // rax
  DWORDLONG v1; // rbx
  bool v2; // di
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
  v0 = VerSetConditionMask(0LL, 0x40u, 6u);
  VersionInformation.dwOSVersionInfoSize = 284;
  v1 = v0;
  VersionInformation.wSuiteMask = 16;
  v2 = VerifyVersionInfoW(&VersionInformation, 0x40u, v0);
  VersionInformation.wSuiteMask = 256;
  return !(v2 & !VerifyVersionInfoW(&VersionInformation, 0x40u, v1));
}
