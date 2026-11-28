/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801647B0
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180169C10 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801665F4 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18016B690 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  DWORD v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  HWND v6; // rdx
  const unsigned __int16 *v7; // r8
  const struct _GUID *v8; // r9
  int v9; // eax
  wil::details::runtime_init_wrapper *v10; // rcx
  wil::details::runtime_init_wrapper *v11; // rcx
  int v12; // eax
  void **v14; // [rsp+28h] [rbp-D8h]
  struct _GUID v15; // [rsp+30h] [rbp-D0h] BYREF
  void *Data4; // [rsp+40h] [rbp-C0h] BYREF
  char v17; // [rsp+49h] [rbp-B7h]
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1078h] [rbp+F78h]

  *(_DWORD *)&v15.Data2 = 1;
  v15.Data1 = 4;
  *(_QWORD *)v15.Data4 = &v15;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v15.Data4);
  v17 = 1;
  v2 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v2 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v2 == 119 )
  {
    v12 = StringCchPrintfW(Buffer, 2048LL, L"CorpDeviceDisable %s", a1);
    v4 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v12);
      *(_DWORD *)&v15.Data2 = 0;
      v15.Data1 = 4;
      Data4 = &v15;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
        &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        &Data4);
      return v4;
    }
    v4 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (__int64)Buffer);
  }
  else
  {
    v3 = RoInitialize(1LL);
    v4 = v3;
    *(_DWORD *)v15.Data4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v3);
      *(_DWORD *)&v15.Data4[4] = 0;
      *(_DWORD *)v15.Data4 = 4;
      Data4 = v15.Data4;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
        &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        &Data4);
      return v4;
    }
    *(_QWORD *)&v15.Data1 = 0LL;
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v9 = SystemSettings::DataModel::ExecuteAdminComObject(ForegroundWindow, v6, v7, v8, &v15, v14);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v9);
      v10 = *(wil::details::runtime_init_wrapper **)&v15.Data1;
      if ( *(_QWORD *)&v15.Data1 )
      {
        *(_QWORD *)&v15.Data1 = 0LL;
        (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      RoUninitialize(v10);
      *(_DWORD *)&v15.Data4[4] = 0;
      *(_DWORD *)v15.Data4 = 4;
      Data4 = v15.Data4;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
        &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        &Data4);
      return v4;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)&v15.Data1 + 32LL))(
           *(_QWORD *)&v15.Data1,
           a1);
    v11 = *(wil::details::runtime_init_wrapper **)&v15.Data1;
    if ( *(_QWORD *)&v15.Data1 )
    {
      *(_QWORD *)&v15.Data1 = 0LL;
      (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    RoUninitialize(v11);
  }
  if ( (v4 & 0x80000000) == 0 )
  {
    v15.Data1 = 0;
    *(_DWORD *)&v15.Data2 = 4;
    Data4 = &v15;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      &Data4);
  }
  *(_DWORD *)&v15.Data2 = 0;
  v15.Data1 = 4;
  Data4 = &v15;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    &Data4);
  return v4;
}
