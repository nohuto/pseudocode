/*
 * XREFs of NtUserSignalRedirectionStartComplete
 * Callers:
 *     <none>
 * Callees:
 *     GreGetRedirectionEvent
 */

unsigned __int64 NtUserSignalRedirectionStartComplete()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 CurrentProcess; // rax
  Gre::Base *v3; // rcx
  void *RedirectionEvent; // rax
  NTSTATUS v5; // ebx

  GreLockDwmState();
  CurrentProcess = PsGetCurrentProcess(v1, v0);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) && (RedirectionEvent = (void *)GreGetRedirectionEvent(v3)) != 0LL )
  {
    v5 = ZwSetEvent(RedirectionEvent, 0LL);
  }
  else
  {
    v5 = STATUS_ACCESS_DENIED;
  }
  GreUnlockDwmState();
  return (unsigned __int64)(unsigned int)~v5 >> 31;
}
