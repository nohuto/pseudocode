/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     WPP_SF_s
 */

void __fastcall CServiceModule::ShutdownDisabledPenProcesses(CServiceModule *this, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  struct _GUID *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  const struct _GUID *v9; // rcx
  struct _GUID *v10; // rax
  __int64 v11; // r8

  v5 = a2;
  v6 = WPP_GLOBAL_Control;
  v7 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v7 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 1563, v7, 1);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v6[1].Data1,
      0x35u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
         a2,
         v7,
         a4) )
  {
    v8 = v5 != 0 ? 17 : 1;
  }
  else
  {
    v8 = 1LL;
  }
  CServiceModule::_RemovePenProcessesWorker(this, 1LL, v8, 0xFFFFFFFFLL);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x36u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v10 = WPP_GLOBAL_Control;
  }
  v11 = *(_QWORD *)v10[3].Data4;
  if ( v11 )
  {
    PrivateTraceEvent(v9, 1563, v11, 2);
  }
}
