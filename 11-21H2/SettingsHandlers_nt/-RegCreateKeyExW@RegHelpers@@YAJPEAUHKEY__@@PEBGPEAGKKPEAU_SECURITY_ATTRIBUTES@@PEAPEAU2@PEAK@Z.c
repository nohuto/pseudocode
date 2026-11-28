/*
 * XREFs of ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18021DE60
 * Callers:
 *     ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x18021DD94 (-CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
LSTATUS __fastcall RegHelpers::RegCreateKeyExW(
        RegHelpers *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        REGSAM samDesired,
        unsigned int a6,
        PHKEY phkResult)
{
  HKEY **HKUForCurrentOnlyUser; // rax
  HKEY *v8; // rdi
  HKEY *v9; // rcx
  HKEY *v10; // rbx
  LSTATUS Key; // ebx
  __int128 v13; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp-28h] BYREF
  _QWORD v15[3]; // [rsp+70h] [rbp-18h] BYREF

  if ( !RtlIsMultiUsersInSessionSku() )
    return RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputPersonalization\\TrainedDataStore",
             0,
             0LL,
             0,
             samDesired,
             0LL,
             phkResult,
             0LL);
  v13 = 0LL;
  HKUForCurrentOnlyUser = (HKEY **)UserHelpers::GetHKUForCurrentOnlyUser(v15);
  v8 = 0LL;
  if ( &v13 == (__int128 *)HKUForCurrentOnlyUser )
  {
    v10 = (HKEY *)v13;
  }
  else
  {
    v8 = *HKUForCurrentOnlyUser;
    v9 = HKUForCurrentOnlyUser[1];
    *HKUForCurrentOnlyUser = 0LL;
    HKUForCurrentOnlyUser[1] = 0LL;
    v14[0] = 0LL;
    v10 = v8;
    *(_QWORD *)&v13 = v8;
    v14[1] = 0LL;
    *((_QWORD *)&v13 + 1) = v9;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v14);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v15);
  if ( v8 && *v10 )
  {
    Key = RegCreateKeyExW(
            *v10,
            L"Software\\Microsoft\\InputPersonalization\\TrainedDataStore",
            0,
            0LL,
            0,
            samDesired,
            0LL,
            phkResult,
            0LL);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v13);
    return Key;
  }
  else
  {
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v13);
    return 2;
  }
}
