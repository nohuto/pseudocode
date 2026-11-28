/*
 * XREFs of ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x180222D88
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802232EC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180119A40 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011A60C (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802236E8 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x1802238CC (-StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ.c)
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x180223A18 (-Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CreativeFramework::Policy::GetStorePolicy()
{
  unsigned int v0; // ebx
  int v1; // edx
  int PolicyInt; // eax
  int v4[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v5[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+50h] [rbp-B0h]
  int *v7; // [rsp+58h] [rbp-A8h]
  int *v8; // [rsp+60h] [rbp-A0h]
  int v9; // [rsp+68h] [rbp-98h] BYREF
  char v10; // [rsp+6Ch] [rbp-94h]
  int v11; // [rsp+90h] [rbp-70h] BYREF
  const char *v12; // [rsp+98h] [rbp-68h]
  __int64 v13; // [rsp+A0h] [rbp-60h]
  char v14; // [rsp+A8h] [rbp-58h]
  __int64 v15; // [rsp+B0h] [rbp-50h]
  _BYTE v16[152]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v17; // [rsp+150h] [rbp+50h]
  __int128 v18; // [rsp+158h] [rbp+58h]
  __int64 v19; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v5[1] = 0LL;
  v5[2] = v5;
  v5[3] = 0LL;
  v6 = 0;
  v7 = &v11;
  v8 = &v9;
  v9 = 0;
  v10 = 0;
  v14 = 0;
  v11 = 0;
  v12 = "StorePolicyActivity";
  v13 = 0LL;
  v0 = 1;
  v15 = 1LL;
  v17 = 0LL;
  memset_0(v16, 0, sizeof(v16));
  v18 = 0LL;
  v19 = 0LL;
  v5[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v5);
  if ( !IsStoreBlockedByRemoveStorePolicy() )
  {
    v4[0] = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"ApplicationManagement", L"RequirePrivateStoreOnly", v4);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)PolicyInt);
    v0 = 3 - (v4[0] != 0);
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v5,
    v1,
    v0);
  v5[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
  return v0;
}
