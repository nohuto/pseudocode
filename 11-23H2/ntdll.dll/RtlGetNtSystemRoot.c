/*
 * XREFs of RtlGetNtSystemRoot
 * Callers:
 *     _IsOverlaySupportedPath
 *     AVrfpLoadAndInitializeProvider
 *     LdrpApplyFileNameRedirection
 *     LdrpBuildSystem32FileName
 *     LdrpGetModuleName
 *     LdrpHpatAllocationOptOut
 *     LdrpInitializeProcess
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpDiskSpeedInitialize
 *     RtlQueryResourcePolicy
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

PWSTR RtlGetNtSystemRoot(void)
{
  if ( RtlGetCurrentServiceSessionId() )
  {
    return (PWSTR)((char *)NtCurrentPeb()->SharedData + 30);
  }
  else
  {
    return (_WORD *)(&SharedUserData + 48);
  }
}
