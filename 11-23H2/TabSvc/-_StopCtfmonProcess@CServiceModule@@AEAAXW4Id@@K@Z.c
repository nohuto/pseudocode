/*
 * XREFs of ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x1800043F0
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ @ 0x180012380 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CServiceModule::_StopCtfmonProcess(CServiceModule *a1, int a2, unsigned int a3)
{
  __int64 v4; // rcx
  char IsEnabled; // al

  if ( a2 == 5 )
  {
    CServiceModule::_RemovePenProcessesWorker(a1, 1u, 0xCu, a3);
  }
  else
  {
    v4 = *((_QWORD *)a1 + a2 + 70);
    if ( v4 )
      *(_DWORD *)(v4 + 12) = 0;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl);
    CServiceModule::ShutdownDisabledPenProcesses(a1, IsEnabled != 0);
  }
}
