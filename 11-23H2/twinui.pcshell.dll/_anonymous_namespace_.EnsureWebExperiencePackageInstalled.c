/*
 * XREFs of _anonymous_namespace_::EnsureWebExperiencePackageInstalled
 * Callers:
 *     _anonymous_namespace_::RepairWebExperiencePackage$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall anonymous_namespace_::EnsureWebExperiencePackageInstalled(
        winrt::Windows::Foundation::IUnknown *a1)
{
  void *v2; // rax
  int v4; // [rsp+410h] [rbp+8h] BYREF

  v2 = operator new(977LL);
  v4 = 0;
  anonymous_namespace_::EnsureWebExperiencePackageInstalled__InitCoro_2(&v4, (__int64)v2 + 112, a1);
  return a1;
}
