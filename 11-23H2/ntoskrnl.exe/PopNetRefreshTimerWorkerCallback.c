/*
 * XREFs of PopNetRefreshTimerWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNetArmRefreshTimer
 *     PopNetDisengageNetworkRefresh
 *     PopNetEngageNetworkRefresh
 *     PopNetGetNextDueRefreshTime
 *     PopNetIsNetworkRefreshEnabled
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 */

__int64 PopNetRefreshTimerWorkerCallback()
{
  __int64 QuadPart; // rcx
  char v1; // dl
  LARGE_INTEGER NextDueRefreshTime; // rax

  PopAcquirePolicyLock();
  if ( PopNetInLpePhase && PopNetIsNetworkRefreshEnabled() && _InterlockedExchangeAdd(&PopNetRefreshTimerState, 0) == 2 )
  {
    if ( PopNetRefreshIntervalActive )
    {
      PopNetDisengageNetworkRefresh();
      NextDueRefreshTime = PopNetGetNextDueRefreshTime();
      v1 = 1;
      _InterlockedExchange(&PopNetRefreshTimerState, 1);
      QuadPart = NextDueRefreshTime.QuadPart;
    }
    else
    {
      PopNetEngageNetworkRefresh();
      QuadPart = 300000000LL;
      _InterlockedExchange(&PopNetRefreshTimerState, 1);
      v1 = 0;
    }
    PopNetArmRefreshTimer(QuadPart, v1);
  }
  PopOkayToQueueNextWorkItem((__int64)&unk_140C3A3A8);
  return PopReleasePolicyLock();
}
