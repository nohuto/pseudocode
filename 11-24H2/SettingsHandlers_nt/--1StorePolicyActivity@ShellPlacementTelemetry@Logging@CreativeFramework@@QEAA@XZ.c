/*
 * XREFs of ??1StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1802A42EC
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x1802A47F0 (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802A4318 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgRe.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::~StorePolicyActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this)
{
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
