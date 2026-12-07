/*
 * XREFs of AcquireCriticalSectionAndCheckState
 * Callers:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callees:
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCrit
 */

__int64 AcquireCriticalSectionAndCheckState()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = UserSessionSwitchEnterCrit();
  if ( (int)result >= 0 )
  {
    result = UserRemoteConnectedSessionUsingXddm();
    if ( (_DWORD)result )
    {
      UserSessionSwitchLeaveCrit(v1);
      return 3223193056LL;
    }
  }
  return result;
}
