/*
 * XREFs of ??1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x18017DCE8
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017E57C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages_::_1_::dtor$0 @ 0x1802BF839 (_SystemSettings--Personalization--LockScreenChooseBackgroundType--EnableLockScreenRotatingImages.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18017E3F0 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::~LockScreenSettingsSetSpotlightActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *this)
{
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
