/*
 * XREFs of wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___ @ 0x1801F00B8
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$0 @ 0x1802C61CE (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagement_--_1_--dt.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker_::_1_::dtor$0 @ 0x1802C6282 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--DeviceManagementWorker_--_1_--dtor$0.c)
 * Callees:
 *     ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801F5AFC (-NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
      (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      0);
  }
}
