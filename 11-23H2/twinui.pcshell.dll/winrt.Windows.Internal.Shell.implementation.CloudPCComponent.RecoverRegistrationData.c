/*
 * XREFs of ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@U76@U76@@winrt@@YA?A_P$$QEAUhstring@0@00@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?IsValidRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=26
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::RecoverRegistrationData(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  const WCHAR *v1; // rax
  PHKEY phkResult; // rdx
  DWORD v3; // edi
  const char *v4; // r9
  struct winrt::impl::hstring_header *v5; // rdx
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v6; // rcx
  char IsValidRegistrationData; // bl
  DWORD v8; // ebx
  HKEY *v9; // rsi
  struct winrt::impl::hstring_header *v10; // rdx
  struct winrt::impl::shared_hstring_header **v11; // rax
  const WCHAR *v12; // rax
  struct winrt::impl::hstring_header *v13; // rdx
  struct winrt::impl::hstring_header *v14; // rdx
  __int64 *v15; // rax
  struct winrt::impl::shared_hstring_header **v16; // rax
  struct winrt::impl::shared_hstring_header **v17; // rax
  const WCHAR *v18; // rax
  struct winrt::impl::hstring_header *v19; // rdx
  struct winrt::impl::hstring_header *v20; // rdx
  struct winrt::impl::hstring_header *v21; // rdx
  const struct winrt::Windows::Internal::Shell::RegistrationData *v22; // rax
  bool v23; // [rsp+40h] [rbp-6E8h] BYREF
  HKEY v24; // [rsp+48h] [rbp-6E0h] BYREF
  DWORD v25; // [rsp+50h] [rbp-6D8h] BYREF
  DWORD cchName; // [rsp+54h] [rbp-6D4h] BYREF
  winrt::impl *v27; // [rsp+58h] [rbp-6D0h] BYREF
  winrt::impl *v28; // [rsp+60h] [rbp-6C8h] BYREF
  DWORD pcbData[2]; // [rsp+68h] [rbp-6C0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-6B8h] BYREF
  winrt::impl *v31; // [rsp+78h] [rbp-6B0h] BYREF
  winrt::impl *v32; // [rsp+80h] [rbp-6A8h] BYREF
  winrt::impl *v33; // [rsp+88h] [rbp-6A0h] BYREF
  winrt::impl *v34; // [rsp+90h] [rbp-698h] BYREF
  __int64 v35; // [rsp+98h] [rbp-690h] BYREF
  winrt::impl *v36; // [rsp+A0h] [rbp-688h] BYREF
  winrt::impl *v37; // [rsp+A8h] [rbp-680h] BYREF
  winrt::impl *v38; // [rsp+B0h] [rbp-678h] BYREF
  winrt::impl *v39; // [rsp+B8h] [rbp-670h] BYREF
  struct winrt::impl::shared_hstring_header *v40; // [rsp+C0h] [rbp-668h] BYREF
  struct winrt::impl::shared_hstring_header *v41; // [rsp+C8h] [rbp-660h] BYREF
  struct winrt::impl::shared_hstring_header *v42; // [rsp+D0h] [rbp-658h] BYREF
  struct winrt::impl::shared_hstring_header *v43; // [rsp+D8h] [rbp-650h] BYREF
  WCHAR Name[264]; // [rsp+E0h] [rbp-648h] BYREF
  WCHAR v45[264]; // [rsp+2F0h] [rbp-438h] BYREF
  unsigned __int16 pvData[264]; // [rsp+500h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+0h]

  hKey = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v1 = winrt::hstring::c_str((winrt::hstring *)&c_remoteSystemAvailabilityRegPath);
  RegOpenKeyExW(HKEY_CURRENT_USER, v1, 0, 0x20019u, phkResult);
  v3 = 0;
  try
  {
    while ( 1 )
    {
      cchName = 260;
      if ( RegEnumKeyExW(hKey, v3, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      winrt::hstring::hstring((winrt::hstring *)&v31, Name);
      v24 = (HKEY)winrt::impl::duplicate_hstring(v31, v5);
      IsValidRegistrationData = winrt::Windows::Internal::Shell::implementation::CloudPCComponent::IsValidRegistrationData(
                                  v6,
                                  (const struct winrt::hstring *)&v24);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v24);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v31);
      if ( IsValidRegistrationData )
      {
        v24 = 0LL;
        v25 = 260;
        v8 = 0;
        v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v24);
        winrt::hstring::hstring((winrt::hstring *)&v32, Name);
        *(_QWORD *)pcbData = winrt::impl::duplicate_hstring(v32, v10);
        v11 = winrt::operator+(&v40, (__int64)&c_remoteSystemAvailabilityRegPath, (__int64 *)pcbData);
        v12 = winrt::hstring::c_str((winrt::hstring *)v11);
        RegOpenKeyExW(HKEY_CURRENT_USER, v12, 0, 0x20019u, v9);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)pcbData);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v32);
        while ( !RegEnumKeyExW(v24, v8, v45, &v25, 0LL, 0LL, 0LL, 0LL) )
        {
          pcbData[0] = 520;
          winrt::hstring::hstring((winrt::hstring *)&v34, v45);
          v28 = winrt::impl::duplicate_hstring(v34, v13);
          winrt::hstring::hstring((winrt::hstring *)&v33, Name);
          v27 = winrt::impl::duplicate_hstring(v33, v14);
          v15 = (__int64 *)winrt::operator+(&v43, (__int64)&c_remoteSystemAvailabilityRegPath, (__int64 *)&v27);
          v16 = winrt::operator+(&v42, v15, (__int64)L"\\");
          v17 = winrt::operator+(&v41, (__int64)v16, (__int64 *)&v28);
          v18 = winrt::hstring::c_str((winrt::hstring *)v17);
          RegGetValueW(HKEY_CURRENT_USER, v18, L"displayName", 2u, 0LL, pvData, pcbData);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v42);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v33);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v34);
          v23 = 1;
          winrt::hstring::hstring((winrt::hstring *)&v39, pvData);
          v38 = winrt::impl::duplicate_hstring(v39, v19);
          winrt::hstring::hstring((winrt::hstring *)&v37, Name);
          v27 = winrt::impl::duplicate_hstring(v37, v20);
          winrt::hstring::hstring((winrt::hstring *)&v36, v45);
          v28 = winrt::impl::duplicate_hstring(v36, v21);
          v22 = (const struct winrt::Windows::Internal::Shell::RegistrationData *)winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring,winrt::hstring,winrt::hstring>(
                                                                                    &v35,
                                                                                    &v28,
                                                                                    &v27,
                                                                                    &v38);
          winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(v22, &v23);
          if ( v35 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v35);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
          ++v8;
          v25 = 260;
        }
        if ( v24 )
        {
          RegCloseKey(v24);
        }
      }
      ++v3;
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12E,
      (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v4);
  }
}
