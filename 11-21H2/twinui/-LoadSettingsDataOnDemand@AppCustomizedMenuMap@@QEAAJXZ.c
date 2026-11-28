/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18028259C
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18028B344 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002368C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180023DDC (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x18022856C (-_Reset@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18027D940 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18027ED40 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAA@XZ @ 0x18027F098 (--1-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDa.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18027F7F8 (--1cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  char *v2; // rax
  __int64 v3; // r9
  __int64 **v4; // r14
  __int64 v5; // rsi
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 *v9; // [rsp+30h] [rbp-79h] BYREF
  __int128 v10; // [rsp+38h] [rbp-71h]
  _BYTE v11[24]; // [rsp+48h] [rbp-61h] BYREF
  char *v12; // [rsp+60h] [rbp-49h]
  _BYTE v13[24]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v14; // [rsp+80h] [rbp-29h]
  char *v15[5]; // [rsp+88h] [rbp-21h] BYREF
  int v16; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+Fh]
  void *v18[4]; // [rsp+C0h] [rbp+17h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFBu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(v15);
  v9 = (__int64 *)v11;
  *(_QWORD *)&v10 = this;
  *((_QWORD *)&v10 + 1) = v15;
  v12 = 0LL;
  v2 = (char *)operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_18044F648;
  *(_OWORD *)(v2 + 8) = v10;
  v12 = v2;
  *(_QWORD *)&v10 = v11;
  v16 = 268435463;
  v17 = -1LL;
  std::string::string(v18, &byte_180494977);
  v9 = (__int64 *)v13;
  v14 = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)v13,
    (__int64)v11);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v15,
    (__int64 *)&v9,
    (__int64)&v16,
    v3,
    (__int64)v13);
  std::function<void (void)>::~function<void (void)>((__int64)v11);
  v4 = (__int64 **)((char *)this + 200);
  if ( v4 == &v9 )
  {
    v6 = v9;
  }
  else
  {
    v5 = (__int64)v9;
    v6 = 0LL;
    v7 = *v4;
    if ( v9 == *v4 )
      goto LABEL_11;
    if ( v7 )
    {
      wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(*v4);
      operator delete(v7);
    }
    *v4 = (__int64 *)v5;
  }
  if ( v6 )
  {
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(v6);
    operator delete(v6);
  }
LABEL_11:
  std::string::_Tidy(v18, 1, 0LL);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v15);
  return 0LL;
}
