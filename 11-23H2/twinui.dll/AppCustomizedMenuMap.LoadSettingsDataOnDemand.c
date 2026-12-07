/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ??1?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 **v8; // r14
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-99h]
  __int64 v14; // [rsp+28h] [rbp-91h]
  __int64 *v15; // [rsp+40h] [rbp-79h] BYREF
  __int128 v16; // [rsp+48h] [rbp-71h]
  _BYTE v17[24]; // [rsp+58h] [rbp-61h] BYREF
  char *v18; // [rsp+70h] [rbp-49h]
  _BYTE v19[24]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v20; // [rsp+90h] [rbp-29h]
  __int64 v21[5]; // [rsp+98h] [rbp-21h] BYREF
  int v22; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+Fh]
  const void *v24[4]; // [rsp+D0h] [rbp+17h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    251,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(v21, v2, v3, v4, v13, v14, 0);
  v15 = (__int64 *)v17;
  *(_QWORD *)&v16 = this;
  *((_QWORD *)&v16 + 1) = v21;
  v18 = 0LL;
  v5 = (char *)operator new(0x20uLL);
  if ( !v5 )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)v5 = off_1804529E0;
  *(_OWORD *)(v5 + 8) = v16;
  v18 = v5;
  *(_QWORD *)&v16 = v17;
  v22 = 268435463;
  v23 = -1LL;
  std::string::string(v24, &byte_180494117);
  v15 = (__int64 *)v19;
  v20 = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)v19,
    (__int64)v17);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v21,
    &v15,
    (__int64)&v22,
    v6,
    (__int64)v19);
  std::function<void (void)>::~function<void (void)>((__int64)v17, v7);
  v8 = (__int64 **)((char *)this + 208);
  if ( v8 == &v15 )
  {
    v10 = v15;
  }
  else
  {
    v9 = v15;
    v10 = 0LL;
    v11 = *v8;
    if ( v15 == *v8 )
    {
      goto LABEL_11;
    }
    if ( v11 )
    {
      wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(*v8);
      operator delete((__int64)v11);
    }
    *v8 = v9;
  }
  if ( v10 )
  {
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(v10);
    operator delete((__int64)v10);
  }
LABEL_11:
  std::string::_Tidy(v24, 1, 0LL);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v21);
  return 0LL;
}
