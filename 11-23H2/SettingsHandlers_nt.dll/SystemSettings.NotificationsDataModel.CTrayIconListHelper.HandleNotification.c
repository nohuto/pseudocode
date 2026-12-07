/*
 * XREFs of ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this,
        int a2)
{
  int TrayItems; // eax
  unsigned __int64 v4; // r8
  int v5; // eax
  char *v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v10; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF

  TrayItems = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems((__int64)this, &v11, a2);
  if ( TrayItems >= 0 )
  {
    v10 = 0LL;
    v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
           v11,
           v4,
           (__int64 *)&v10);
    if ( v5 >= 0 )
    {
      v6 = (char *)this - 168;
      v7 = v10;
      v11 = v10;
      v8 = &v11;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_Notify<_lambda_83f83facc6e0463a9250c7dcddf5a864_>(
        (__int64)v6,
        &v8);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        483LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v5);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      477LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)TrayItems);
  }
}
