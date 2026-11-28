/*
 * XREFs of ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18021BF94
 * Callers:
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
LSTATUS __fastcall RegHelpers::RegCreateKeyExW(
        RegHelpers *this,
        const WCHAR *a2,
        const wchar_t *a3,
        wchar_t *a4,
        unsigned int a5,
        unsigned int a6,
        HKEY *phkResult,
        HKEY *lpdwDisposition)
{
  HKEY **HKUForCurrentOnlyUser; // rax
  HKEY *v10; // rdi
  HKEY *v11; // rcx
  HKEY *v12; // rbx
  LSTATUS Key; // ebx
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-28h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-18h] BYREF

  if ( !RtlIsMultiUsersInSessionSku() )
    return RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 3u, 0LL, phkResult, (LPDWORD)lpdwDisposition);
  v15 = 0LL;
  HKUForCurrentOnlyUser = (HKEY **)UserHelpers::GetHKUForCurrentOnlyUser(v17);
  v10 = 0LL;
  if ( &v15 == (__int128 *)HKUForCurrentOnlyUser )
  {
    v12 = (HKEY *)v15;
  }
  else
  {
    v10 = *HKUForCurrentOnlyUser;
    v11 = HKUForCurrentOnlyUser[1];
    *HKUForCurrentOnlyUser = 0LL;
    HKUForCurrentOnlyUser[1] = 0LL;
    v16[0] = 0LL;
    v12 = v10;
    *(_QWORD *)&v15 = v10;
    v16[1] = 0LL;
    *((_QWORD *)&v15 + 1) = v11;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v16);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v17);
  if ( v10 && *v12 )
  {
    Key = RegCreateKeyExW(*v12, a2, 0, 0LL, 0, 3u, 0LL, phkResult, (LPDWORD)lpdwDisposition);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v15);
    return Key;
  }
  else
  {
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v15);
    return 2;
  }
}
