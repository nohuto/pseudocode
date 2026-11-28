/*
 * XREFs of ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x1802A47F0
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802A4C50 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802A4240 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflecto.c)
 *     ??1StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1802A42EC (--1StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x1802A4718 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802A4F4C (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x1802A528C (-StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ.c)
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x1802A5318 (-Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z.c)
 */

__int64 CreativeFramework::Policy::GetStorePolicy()
{
  int v0; // edx
  unsigned int v1; // ebx
  const unsigned __int16 *v2; // r8
  _QWORD v4[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v4);
  v4[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v4);
  v1 = IsStoreBlockedByRemoveStorePolicy();
  if ( v1 == 1
    || !(unsigned int)CreativeFramework::Policy::GetMDMPolicyInt(
                        (CreativeFramework::Policy *)L"ApplicationManagement",
                        L"RequirePrivateStoreOnly",
                        v2) )
  {
    if ( !v1 )
      v1 = 3;
  }
  else
  {
    v1 = 2;
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v4,
    v0,
    v1);
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::~StorePolicyActivity((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v4);
  return v1;
}
