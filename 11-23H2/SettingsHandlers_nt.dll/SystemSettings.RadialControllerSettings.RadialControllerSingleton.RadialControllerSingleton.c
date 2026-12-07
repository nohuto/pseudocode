/*
 * XREFs of ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAA@XZ
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=6
void *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>();
  qword_180396C90 = &SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  qword_180396D38 = 0LL;
  qword_180396D40 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)&unk_180396D48);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((__int64)&unk_180396DE0);
  wil::cloud_store::cloud_store((__int64)&unk_180396E10);
  qword_180396E38 = 0LL;
  std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(qword_180396E40);
  qword_180396E50 = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    86,
    (const char *)&MultiByteStr);
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles((void **)&qword_180396C90);
  if ( Handles < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      88LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  }
  return &qword_180396C90;
}
