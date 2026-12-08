/*
 * XREFs of ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  int TrayItems; // eax
  unsigned int v3; // ebx
  unsigned int v5; // edi
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  TrayItems = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems((__int64)this, &v10);
  v3 = TrayItems;
  if ( TrayItems >= 0 )
  {
    v5 = 0;
    v6 = v10;
    while ( 1 )
    {
      if ( (unsigned __int64)v5 >= v6[1] )
      {
        return 0LL;
      }
      v10 = 0LL;
      v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             v6,
             v5,
             (__int64 *)&v10);
      v3 = v7;
      if ( v7 < 0 )
      {
        break;
      }
      v8 = (__int64)v10;
      v11 = (__int64)v10;
      v12 = &v11;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
        (__int64)this,
        &v12);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ++v5;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      467LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v7);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      462LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)TrayItems);
  }
  return v3;
}
