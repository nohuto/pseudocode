/*
 * XREFs of _anonymous_namespace_::IsWebExperiencePackageInstalled
 * Callers:
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled$_ResumeCoro$1
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _anonymous_namespace_::GetWebExperiencePackage
 */

bool anonymous_namespace_::IsWebExperiencePackageInstalled()
{
  bool v0; // bl
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  anonymous_namespace_::GetWebExperiencePackage((void (__fastcall ***)(_QWORD, __int64 *, __int64 *))&v2);
  v3 = 0LL;
  v0 = winrt::Windows::Foundation::operator==(&v2, &v3) == 0;
  if ( v2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v2);
  }
  return v0;
}
