/*
 * XREFs of LdrpAcquireLoaderLock
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrInitShimEngineDynamic
 *     LdrLockLoaderLock
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpPrepareModuleForExecution
 *     LdrQueryModuleInfoLocalLoaderLock
 *     LdrShutdownThread
 *     RtlCloneUserProcess
 *     RtlExitUserProcess
 *     RtlPrepareForProcessCloning
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 */

__int64 LdrpAcquireLoaderLock()
{
  _BYTE *v0; // rbx
  _BYTE *v1; // rcx
  _BYTE *v2; // rdi
  unsigned __int32 v3; // esi
  char *v5; // rcx

  v0 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v1 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v1 = (_BYTE *)(&SharedUserData + 900);
  }
  v2 = (_BYTE *)(&SharedUserData + 901);
  if ( *v1 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v5 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v5 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5248, -1LL, 255, 255, 0LL, 0LL);
    }
  }
  v3 = RtlEnterCriticalSection(&LdrpLoaderLock);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v0 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v0 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v2 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v2 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5249, -1LL, 255, 255, 0LL, 0LL);
    }
  }
  return v3;
}
