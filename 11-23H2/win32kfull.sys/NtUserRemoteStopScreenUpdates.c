/*
 * XREFs of NtUserRemoteStopScreenUpdates
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteStopScreenUpdates
 */

__int64 NtUserRemoteStopScreenUpdates()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 CurrentProcess; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // ebx

  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v1, v0);
  v6 = gpepCSRSS;
  if ( CurrentProcess == gpepCSRSS )
  {
    if ( gfSwitchInProgress )
    {
      v7 = -1073741823;
    }
    else
    {
      v7 = xxxRemoteStopScreenUpdates(gpepCSRSS, v3, v4);
    }
  }
  else
  {
    v7 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v6, v3, v4, v5);
  return v7;
}
