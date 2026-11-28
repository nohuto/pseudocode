/*
 * XREFs of ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x180196ED8
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180198710 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$0 @ 0x180272E44 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801975CC (-Destroy@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 */

void __fastcall CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth(
        CorpDeviceManagementSettingsTelemetry::WebAuth *this)
{
  *(_QWORD *)this = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
