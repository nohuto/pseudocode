/*
 * XREFs of _anonymous_namespace_::RepairWebExperiencePackage
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _anonymous_namespace_::RepairWebExperiencePackage$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall anonymous_namespace_::RepairWebExperiencePackage(
        winrt::Windows::Foundation::IUnknown *a1)
{
  void *v2; // rax
  int v4; // [rsp+170h] [rbp+8h] BYREF

  v2 = operator new(305LL);
  v4 = 0;
  anonymous_namespace_::RepairWebExperiencePackage__InitCoro_2(&v4, (__int64)v2 + 112, a1);
  return a1;
}
