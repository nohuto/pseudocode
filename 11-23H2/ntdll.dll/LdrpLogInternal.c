/*
 * XREFs of LdrpLogInternal
 * Callers:
 *     _LdrpInitialize
 *     LdrGetDllHandleEx
 *     LdrGetKnownDllSectionHandle
 *     LdrInitShimEngineDynamic
 *     LdrLoadDll
 *     LdrpAllocateTls
 *     LdrpCallTlsInitializers
 *     LdrpCheckRedirection
 *     LdrpCompleteMapModule
 *     LdrpComputeLazyDllPath
 *     LdrpDetectDetour
 *     LdrpDoPostSnapWork
 *     LdrpDynamicShimModule
 *     LdrpFindDllActivationContext
 *     LdrpFindKnownDll
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpGenericExceptionFilter
 *     LdrpGetProcApphelpCheckModule
 *     LdrpGetProcedureAddress
 *     LdrpGetShimEngineInterface
 *     LdrpHandleProtectedDelayload
 *     LdrpInitializationFailure
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeDllPath
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeNode
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpInitializeShimDllDependencies
 *     LdrpInitializeTls
 *     LdrpInitShimEngine
 *     LdrpIsSubstringFound
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMergeNodes
 *     LdrpMinimalMapModule
 *     LdrpPrepareModuleForExecution
 *     LdrpPreprocessDllName
 *     LdrpProcessDetachNode
 *     LdrpProcessWork
 *     LdrpProtectAndRelocateImage
 *     LdrpRedirectDelayloadFailure
 *     LdrpRelocateImage
 *     LdrpReportError
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     LdrpSendPostSnapNotifications
 *     LdrpSnapModule
 *     LdrpThreadTokenSetImpersonationToken
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrpUnloadNode
 *     LdrpWaitForInitializationComplete
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 *     LdrShutdownProcess
 * Callees:
 *     LdrpEtwLogLoaderSnaps
 *     LdrpLogDbgPrint
 *     RtlGetCurrentServiceSessionId
 */

struct _TEB *LdrpLogInternal(__int64 a1, __int64 a2, const char *a3, int a4, char *a5, ...)
{
  _DWORD *v7; // rbx
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  int v10; // ecx
  struct _TEB *result; // rax
  char *v12; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = (_DWORD *)((char *)&LdrpLogLevelStateTable + 16 * a4);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v12 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( *v12 < 0 )
    {
      LdrpEtwLogLoaderSnaps((__int64)a3, a4, a5, va);
    }
  }
  v10 = LdrpDebugFlags;
  result = (struct _TEB *)(*v7 | 1u);
  if ( ((unsigned int)result & LdrpDebugFlags) != 0 )
  {
    result = LdrpLogDbgPrint((unsigned int)LdrpDebugFlags, a2, a3, a4, a5, va);
    v10 = LdrpDebugFlags;
  }
  if ( (v10 & v7[1]) != 0 )
  {
    __debugbreak();
  }
  return result;
}
