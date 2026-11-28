/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x180011B94
 * Callers:
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x1800043F0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001D424 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ @ 0x180012380 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x18001B9B8 (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::ShutdownDisabledPenProcesses(CServiceModule *this, int a2)
{
  struct _GUID *v4; // rcx
  unsigned __int64 v5; // r8
  int v6; // r8d
  const struct _GUID *v7; // rcx
  struct _GUID *v8; // rax
  unsigned __int64 v9; // r8

  v4 = WPP_GLOBAL_Control;
  v5 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v5 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 0x61Bu, v5, 1u);
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (struct _GUID *)&WPP_GLOBAL_Control && (v4[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v4[1].Data1,
      53LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl) )
    v6 = a2 != 0 ? 17 : 1;
  else
    v6 = 1;
  CServiceModule::_RemovePenProcessesWorker(this, 1, v6, -1);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      54LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *(_QWORD *)v8[3].Data4;
  if ( v9 )
    PrivateTraceEvent(v7, 0x61Bu, v9, 2u);
}
