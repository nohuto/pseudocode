/*
 * XREFs of ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x180110110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x18010EE24 (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x18010FCA0 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x18010FE64 (-GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV-$CCoSim.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  int TrayItems; // eax
  unsigned __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rax
  char *v6; // rcx
  __int64 *v7; // rbx
  __int64 **v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  TrayItems = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems((__int64)this, &v11);
  if ( TrayItems < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      477LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)TrayItems);
    return;
  }
  v10 = 0LL;
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
         v11,
         v3,
         (__int64 *)&v10);
  if ( v4 >= 0 )
  {
    v6 = (char *)this - 232;
    v7 = v10;
    v11 = v10;
    v8 = &v11;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
      (__int64)v6,
      &v8);
    if ( !v7 )
      return;
    v5 = *v7;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      483LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v4);
    if ( !v10 )
      return;
    v5 = *v10;
  }
  (*(void (**)(void))(v5 + 16))();
}
