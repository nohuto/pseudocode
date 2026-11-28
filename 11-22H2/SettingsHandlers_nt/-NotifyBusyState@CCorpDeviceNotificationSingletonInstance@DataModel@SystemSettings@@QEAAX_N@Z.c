/*
 * XREFs of ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z @ 0x18019D14C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___ @ 0x180196B3C (wil--details--ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___--_ScopeExitFn__lambda_86e6.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180198228 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAAJXZ @ 0x18019C548 (-DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18019CEE0 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this,
        char a2)
{
  __int64 v2; // [rsp+40h] [rbp+18h] BYREF
  __int64 *v3; // [rsp+48h] [rbp+20h] BYREF

  v2 = 4LL;
  BYTE4(v2) = a2;
  v3 = &v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    (__int64)this,
    &v3);
}
