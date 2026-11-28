/*
 * XREFs of ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x18018A558
 * Callers:
 *     _SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke_::_1_::dtor$0 @ 0x180246D27 (_SystemSettings--DataModel--LaunchControlPanelSettingByName--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::Encryption::BitLockerActionSetting::Invoke_::_1_::dtor$0 @ 0x1802479E1 (_SystemSettings--Encryption--BitLockerActionSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AFA0 (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(
        HandlersBaseTelemetry::LaunchCplByNameActivity *this)
{
  *(_QWORD *)this = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
