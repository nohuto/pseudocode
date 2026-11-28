/*
 * XREFs of ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801AA028
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801ABC50 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::DataModel::CRadioInstance::SetValue_::_1_::dtor$0 @ 0x180273BE9 (_SystemSettings--DataModel--CRadioInstance--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801AA4AC (-Destroy@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this)
{
  *(_QWORD *)this = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
