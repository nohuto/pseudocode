/*
 * XREFs of PpmCheckRun
 * Callers:
 *     PpmCheckStart
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwEventEnabled
 *     EtwWrite
 *     PpmReleaseLock
 */

void PpmCheckRun()
{
  unsigned __int8 (*v0)(void); // rax
  REGHANDLE v1; // rbx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF

  while ( *(_QWORD *)(PpmCheckPipeline + 8LL * (unsigned int)PpmCheckPipelineIndex) )
  {
    v0 = *(unsigned __int8 (**)(void))(PpmCheckPipeline + 8LL * (unsigned int)PpmCheckPipelineIndex++);
    if ( !v0() )
    {
      return;
    }
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  if ( PpmEtwRegistered )
  {
    v1 = PpmEtwHandle;
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PERF_CHECK_STOP) )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      UserData.Size = 8;
      EtwWrite(v1, &PPM_ETW_PERF_CHECK_STOP, 0LL, 1u, &UserData);
    }
  }
}
