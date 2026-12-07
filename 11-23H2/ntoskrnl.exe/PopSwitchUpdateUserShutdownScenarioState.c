/*
 * XREFs of PopSwitchUpdateUserShutdownScenarioState
 * Callers:
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_DisableAutoUserShutdownTimeout__private_ReportDeviceUsage
 *     PdcTaskClientRequest
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopTransitionCheckpoint
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 */

__int64 __fastcall PopSwitchUpdateUserShutdownScenarioState(int a1, char a2)
{
  int v4; // edi
  char v5; // bl
  __int64 v6; // rcx

  PopAcquirePolicyLock();
  if ( PopUserShutdownScenarioTargetState != a1 )
  {
    PopUserShutdownScenarioTargetState = a1;
    PopUserShutdownScenarioUserInitiated = a2;
    if ( (PopUserShutdownScenarioCurrentState & 0xFFFFFFFD) != 0 && PopUserShutdownScenarioCurrentState != a1 )
    {
      do
      {
        v4 = a1;
        v5 = PopUserShutdownScenarioUserInitiated;
        PopUserShutdownScenarioCurrentState = v4 - 1;
        PopReleasePolicyLock();
        if ( v4 == 1 )
        {
          Feature_DisableAutoUserShutdownTimeout__private_ReportDeviceUsage();
          PopQueueWorkItem((__int64)&PopClearUserShutdownMarkerWorkItem, DelayedWorkQueue);
          PopBsdShutdownInProgress = 0;
          if ( qword_140C6AFE0 )
          {
            LOBYTE(v6) = v5;
            qword_140C6AFE0(v6);
          }
          if ( PopUserShutdownTaskClient )
          {
            PdcTaskClientRequest(PopUserShutdownTaskClient, 0);
          }
          PpmEndHighPerfRequest(3);
        }
        else if ( v4 == 3 )
        {
          PopTransitionCheckpoint(7, 0);
          PopQueueWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem, DelayedWorkQueue);
          PopBsdShutdownInProgress = 1;
          if ( qword_140C6AFD8 )
          {
            qword_140C6AFD8();
          }
          if ( PopUserShutdownTaskClient )
          {
            PdcTaskClientRequest(PopUserShutdownTaskClient, 1);
          }
          PpmBeginHighPerfRequest();
          Feature_DisableAutoUserShutdownTimeout__private_ReportDeviceUsage();
        }
        PopAcquirePolicyLock();
        a1 = PopUserShutdownScenarioTargetState;
        PopUserShutdownScenarioCurrentState = v4;
      }
      while ( v4 != PopUserShutdownScenarioTargetState );
    }
  }
  return PopReleasePolicyLock();
}
