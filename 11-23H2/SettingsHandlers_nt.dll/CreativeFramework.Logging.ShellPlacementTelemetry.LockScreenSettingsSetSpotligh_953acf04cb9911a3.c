/*
 * XREFs of ??1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::~LockScreenSettingsSetSpotlightActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
