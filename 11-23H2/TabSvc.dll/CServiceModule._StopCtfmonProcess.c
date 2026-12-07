/*
 * XREFs of ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 */

void __fastcall CServiceModule::_StopCtfmonProcess(CServiceModule *a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  char IsEnabled; // al
  __int64 v7; // r8
  int *v8; // r9

  if ( (_DWORD)a2 == 5 )
  {
    CServiceModule::_RemovePenProcessesWorker(a1, 1LL, 12LL, (unsigned int)a3);
  }
  else
  {
    v5 = *((_QWORD *)a1 + (int)a2 + 70);
    if ( v5 )
    {
      *(_DWORD *)(v5 + 12) = 0;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
                  a2,
                  a3,
                  a4);
    CServiceModule::ShutdownDisabledPenProcesses(a1, IsEnabled != 0, v7, v8);
  }
}
