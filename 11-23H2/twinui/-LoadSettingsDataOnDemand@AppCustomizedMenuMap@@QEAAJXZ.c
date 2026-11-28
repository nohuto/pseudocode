/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802996EC
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A2794 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8A0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180231F10 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x18023D2DC (-_Reset@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x180294E90 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180296250 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAA@XZ @ 0x180296630 (--1-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDa.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180296DA8 (--1cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rax
  __int64 v6; // r9
  __int64 **v7; // r14
  __int64 v8; // rsi
  __int64 *v9; // rbx
  __int64 *v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-99h]
  __int64 v13; // [rsp+28h] [rbp-91h]
  __int64 *v14; // [rsp+40h] [rbp-79h] BYREF
  __int128 v15; // [rsp+48h] [rbp-71h]
  _BYTE v16[24]; // [rsp+58h] [rbp-61h] BYREF
  char *v17; // [rsp+70h] [rbp-49h]
  _BYTE v18[24]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v19; // [rsp+90h] [rbp-29h]
  __int64 v20[5]; // [rsp+98h] [rbp-21h] BYREF
  int v21; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+Fh]
  void *v23[4]; // [rsp+D0h] [rbp+17h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFBu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(v20, v2, v3, v4, v12, v13, 0);
  v14 = (__int64 *)v16;
  *(_QWORD *)&v15 = this;
  *((_QWORD *)&v15 + 1) = v20;
  v17 = 0LL;
  v5 = (char *)operator new(0x20uLL);
  if ( !v5 )
    std::_Xbad_alloc();
  *(_QWORD *)v5 = off_1804529E0;
  *(_OWORD *)(v5 + 8) = v15;
  v17 = v5;
  *(_QWORD *)&v15 = v16;
  v21 = 268435463;
  v22 = -1LL;
  std::string::string(v23, &byte_180494117);
  v14 = (__int64 *)v18;
  v19 = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)v18,
    (__int64)v16);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v20,
    (__int64 *)&v14,
    (__int64)&v21,
    v6,
    (__int64)v18);
  std::function<void (void)>::~function<void (void)>((__int64)v16);
  v7 = (__int64 **)((char *)this + 208);
  if ( v7 == &v14 )
  {
    v9 = v14;
  }
  else
  {
    v8 = (__int64)v14;
    v9 = 0LL;
    v10 = *v7;
    if ( v14 == *v7 )
      goto LABEL_11;
    if ( v10 )
    {
      wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(*v7);
      operator delete(v10);
    }
    *v7 = (__int64 *)v8;
  }
  if ( v9 )
  {
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(v9);
    operator delete(v9);
  }
LABEL_11:
  std::string::_Tidy(v23, 1, 0LL);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v20);
  return 0LL;
}
