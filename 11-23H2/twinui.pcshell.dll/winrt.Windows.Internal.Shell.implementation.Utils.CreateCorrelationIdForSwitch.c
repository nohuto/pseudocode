/*
 * XREFs of ?CreateCorrelationIdForSwitch@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@U76@@Z
 * Callers:
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?LaunchForSwitchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
volatile signed __int32 *__fastcall winrt::Windows::Internal::Shell::implementation::Utils::CreateCorrelationIdForSwitch(
        volatile signed __int32 *a1,
        __int64 *a2)
{
  HRESULT v4; // eax
  int v6; // eax
  winrt::hstring *v7; // rax
  struct winrt::impl::shared_hstring_header **v8; // rax
  const WCHAR *v9; // rax
  bool v10; // si
  __int64 v11; // rax
  struct winrt::impl::hstring_header *v12; // rdx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  winrt::impl *v14; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp-A0h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  char v18; // [rsp+78h] [rbp-88h]
  __int64 *v19; // [rsp+88h] [rbp-78h]
  GUID pguid; // [rsp+90h] [rbp-70h] BYREF
  wchar_t Data[40]; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t v23[39]; // [rsp+F2h] [rbp-Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v15 = a1;
  v19 = a2;
  pguid = 0LL;
  hKey = 0LL;
  v4 = CoCreateGuid(&pguid);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      94LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\Utils.h",
      (const char *)(unsigned int)v4);
LABEL_3:
    winrt::hstring::hstring((winrt::hstring *)a1, &Buffer);
    goto LABEL_4;
  }
  memset_0(&sz, 0, 0x4EuLL);
  memset_0(Data, 0, 0x4AuLL);
  if ( StringFromGUID2(&pguid, &sz, 39) != 39 )
  {
    goto LABEL_3;
  }
  v23[36] = 0;
  v6 = StringCchCopyW(Data, 37LL, v23);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      103LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\Utils.h",
      (const char *)(unsigned int)v6);
    Data[0] = 0;
  }
  p_hKey = &hKey;
  phkResult = 0LL;
  v18 = 1;
  v7 = winrt::hstring::hstring((winrt::hstring *)&v15, L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
  v8 = winrt::operator+(&v14, (__int64)v7, a2);
  v9 = winrt::hstring::c_str((winrt::hstring *)v8);
  v10 = RegCreateKeyExW(HKEY_CURRENT_USER, v9, 0, 0LL, 1u, 0x20006u, 0LL, &phkResult, 0LL) == 0;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  if ( v18 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      p_hKey,
      phkResult);
  }
  if ( v10 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( Data[v11] );
    RegSetValueExW(hKey, L"CorrelationId", 0, 1u, (const BYTE *)Data, 2 * v11 + 2);
  }
  winrt::hstring::hstring((winrt::hstring *)&v14, Data);
  *(_QWORD *)a1 = winrt::impl::duplicate_hstring(v14, v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
LABEL_4:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  return a1;
}
