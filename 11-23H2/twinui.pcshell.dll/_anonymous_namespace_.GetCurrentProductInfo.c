/*
 * XREFs of _anonymous_namespace_::GetCurrentProductInfo
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 anonymous_namespace_::GetCurrentProductInfo()
{
  const char *v0; // r9
  __int64 v1; // rdx
  DWORD pdwReturnedProductType[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
  {
    v1 = 447LL;
LABEL_3:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v1,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v0);
    return 0LL;
  }
  if ( !GetProductInfo(
          VersionInformation.dwMajorVersion,
          VersionInformation.dwMinorVersion,
          0,
          0,
          pdwReturnedProductType) )
  {
    v1 = 453LL;
    goto LABEL_3;
  }
  return pdwReturnedProductType[0];
}
