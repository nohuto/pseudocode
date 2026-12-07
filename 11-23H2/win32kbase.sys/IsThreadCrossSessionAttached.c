/*
 * XREFs of IsThreadCrossSessionAttached
 * Callers:
 *     ??0EngModeState@@QEAA@XZ
 *     ?GrepIsPreviousModeKernel@@YAHXZ
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 * Callees:
 *     <none>
 */

_BOOL8 IsThreadCrossSessionAttached()
{
  __int64 v0; // rcx
  int v2; // ebx
  __int64 CurrentThreadProcess; // rax

  if ( !(unsigned __int8)KeIsAttachedProcess() )
  {
    return 0LL;
  }
  v2 = *(_DWORD *)SGDGetUserSessionState(v0);
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  return v2 != (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess);
}
