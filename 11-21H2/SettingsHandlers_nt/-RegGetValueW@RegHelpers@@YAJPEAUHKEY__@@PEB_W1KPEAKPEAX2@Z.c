/*
 * XREFs of ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x18021C100
 * Callers:
 *     _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator() @ 0x18021A6A0 (_lambda_662f72a8fb4d501041e47ff8f0d5d046_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x18021C624 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableReader.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
LSTATUS __fastcall RegHelpers::RegGetValueW(
        HKEY hkey,
        const WCHAR *lpSubKey,
        LPCWSTR lpValue,
        const wchar_t *a4,
        unsigned int a5,
        PVOID pvData,
        DWORD *pcbData)
{
  HKEY **HKUForCurrentOnlyUser; // rax
  HKEY *v11; // rdi
  HKEY *v12; // rcx
  HKEY *v13; // rbx
  LSTATUS ValueW; // ebx
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-18h] BYREF

  if ( !RtlIsMultiUsersInSessionSku() )
    return RegGetValueW(hkey, lpSubKey, lpValue, 0x10u, 0LL, pvData, pcbData);
  v16 = 0LL;
  if ( hkey != HKEY_CURRENT_USER )
    goto LABEL_9;
  HKUForCurrentOnlyUser = (HKEY **)UserHelpers::GetHKUForCurrentOnlyUser(v18);
  v11 = 0LL;
  if ( &v16 == (__int128 *)HKUForCurrentOnlyUser )
  {
    v13 = (HKEY *)v16;
  }
  else
  {
    v11 = *HKUForCurrentOnlyUser;
    v12 = HKUForCurrentOnlyUser[1];
    *HKUForCurrentOnlyUser = 0LL;
    HKUForCurrentOnlyUser[1] = 0LL;
    v17[0] = 0LL;
    v13 = v11;
    *(_QWORD *)&v16 = v11;
    v17[1] = 0LL;
    *((_QWORD *)&v16 + 1) = v12;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v17);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v18);
  if ( v11 && (hkey = *v13) != 0LL )
  {
LABEL_9:
    ValueW = RegGetValueW(hkey, lpSubKey, lpValue, 0x10u, 0LL, pvData, pcbData);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v16);
    return ValueW;
  }
  else
  {
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v16);
    return 2;
  }
}
