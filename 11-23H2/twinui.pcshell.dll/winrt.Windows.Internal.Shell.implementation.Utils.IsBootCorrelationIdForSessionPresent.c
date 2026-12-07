/*
 * XREFs of ?IsBootCorrelationIdForSessionPresent@Utils@implementation@Shell@Internal@Windows@winrt@@SA_NXZ
 * Callers:
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 */

// Hidden C++ exception states: #wind=2
bool winrt::Windows::Internal::Shell::implementation::Utils::IsBootCorrelationIdForSessionPresent(void)
{
  __int64 *v0; // rax
  struct winrt::impl::shared_hstring_header **v1; // rax
  const WCHAR *v2; // rax
  bool v3; // bl
  struct winrt::impl::shared_hstring_header *v5; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v6; // [rsp+58h] [rbp+10h] BYREF
  HKEY v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v0 = (__int64 *)winrt::hstring::hstring(
                    (winrt::hstring *)&v6,
                    L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
  v1 = winrt::operator+(&v5, v0, (__int64)L"SystemId_boot");
  v2 = winrt::hstring::c_str((winrt::hstring *)v1);
  v3 = RegGetValueW(HKEY_CURRENT_USER, v2, L"CorrelationId", 2u, 0LL, 0LL, 0LL) == 0;
  winrt::hstring::~hstring((volatile signed __int32 **)&v5);
  winrt::hstring::~hstring(&v6);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v7);
  return v3;
}
