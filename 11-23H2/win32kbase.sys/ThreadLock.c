/*
 * XREFs of ThreadLock
 * Callers:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ThreadLock(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax

  v4 = 0LL;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  result = *(_QWORD *)(v4 + 424);
  *a2 = result;
  *(_QWORD *)(v4 + 424) = a2;
  a2[1] = a1;
  if ( a1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  }
  return result;
}
