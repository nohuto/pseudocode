/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     SmpAllocateInitialCommandBuffer
 *     SmpCleanupStalePageFiles
 *     SmpClearTemporaryFiles
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpGetCrashParameters
 *     SmpGetDumpDestination
 *     SmpInvokeAutoChk
 *     SmpLoadDataFromRegistry
 *     SmpParseCommandLine
 *     SmpSaveOldPageFiles
 *     SmpShuffleMove
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    return RtlStringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
    *pszDest = 0;
  }
  return result;
}
