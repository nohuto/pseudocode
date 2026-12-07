/*
 * XREFs of LdrpReleaseLoaderLock
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrInitShimEngineDynamic
 *     LdrpCompleteProcessCloning
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpPrepareModuleForExecution
 *     LdrQueryModuleInfoLocalLoaderUnlock
 *     LdrShutdownThread
 *     LdrUnlockLoaderLock
 *     RtlExitUserProcess
 * Callees:
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall LdrpReleaseLoaderLock(__int64 a1, char a2, int a3)
{
  unsigned __int32 v5; // esi
  _BYTE *v6; // rcx
  _BYTE *v8; // rcx

  v5 = RtlLeaveCriticalSection(&LdrpLoaderLock);
  if ( a3 < 0 )
  {
    LdrpLogError(a3, 162, a2, 0LL);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v6 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v8 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v8 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v8 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5282, 0LL, 0, a2, 0LL, 0LL);
    }
  }
  return v5;
}
