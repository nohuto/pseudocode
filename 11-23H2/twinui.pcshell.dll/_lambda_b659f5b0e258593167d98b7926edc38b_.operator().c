/*
 * XREFs of _lambda_b659f5b0e258593167d98b7926edc38b_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b659f5b0e258593167d98b7926edc38b___::Run
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetStoreCortanaAumId@CortanaExperienceHelpers@@YA?AUhstring@winrt@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b659f5b0e258593167d98b7926edc38b_::operator()(_BYTE *a1, bool *a2)
{
  int v3; // eax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r8
  int v5; // eax
  wchar_t *v6; // rax
  const WCHAR *v7; // rdx
  int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  wchar_t *v11; // rax
  const WCHAR *v12; // rdx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+20h] [rbp-58h]
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+30h] [rbp-48h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v18; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    CortanaExperienceHelpers::GetStoreCortanaAumId((volatile signed __int32 *)&v19, a2);
    if ( *a1 )
    {
      v17 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v21,
             (__int64 *)&v17);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          537LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v3,
          v14);
      }
      v18 = v17;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&hstringHeader,
        CortanaStoreAppExperienceManager::s_PreLaunchActivationKey);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
             (HSTRING)hstringHeader.Reserved.Reserved1,
             v4,
             1);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          541LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v5,
          v14);
      }
      v6 = (wchar_t *)winrt::hstring::c_str((winrt::hstring *)&v19);
      v8 = ActivateApplicationForExperienceWithPropertySet(v6, v7, 0LL, v17, 1, 0LL);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          549LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v15);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      v11 = (wchar_t *)winrt::hstring::c_str((winrt::hstring *)&v19);
      v13 = ActivateApplicationForExperienceWithPropertySet(v11, v12, 0LL, 0LL, 1, 0LL);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          558LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v13,
          v16);
      }
    }
    winrt::hstring::~hstring(&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x230,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
                           v9);
  }
  return result;
}
