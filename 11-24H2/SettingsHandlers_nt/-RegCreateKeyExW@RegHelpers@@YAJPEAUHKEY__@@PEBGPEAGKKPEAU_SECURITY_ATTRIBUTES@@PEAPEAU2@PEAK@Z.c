/*
 * XREFs of ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x180296760
 * Callers:
 *     ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x18029668C (-CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057AB8 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??4?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801330C0 (--4-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKE.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x1802948E8 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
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
  __int64 *HKUForCurrentOnlyUser; // rax
  LSTATUS Key; // ebx
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  PVOID v11[3]; // [rsp+60h] [rbp-18h] BYREF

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
  v10 = 0LL;
  HKUForCurrentOnlyUser = (__int64 *)UserHelpers::GetHKUForCurrentOnlyUser(v11);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>>::operator=(
    (__int64 *)&v10,
    HKUForCurrentOnlyUser);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v11);
  if ( (_QWORD)v10 && *(_QWORD *)v10 )
  {
    Key = RegCreateKeyExW(
            *(HKEY *)v10,
            L"Software\\Microsoft\\InputPersonalization\\TrainedDataStore",
            0,
            0LL,
            0,
            samDesired,
            0LL,
            phkResult,
            0LL);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v10);
    return Key;
  }
  else
  {
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v10);
    return 2;
  }
}
