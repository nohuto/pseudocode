/*
 * XREFs of IoUpdateBugCheckProgressEnvVariable
 * Callers:
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 *     IopFillTriageDumpDataBlocks
 *     IoSaveBugCheckProgress
 *     IoSetBugCheckProgressAndFlag
 *     IoWriteCrashDump
 *     KeBugCheck2
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     _guard_dispatch_icall
 *     IopBugCheckProgressEfiVariableServicesAvailable
 */

char IoUpdateBugCheckProgressEnvVariable()
{
  char result; // al

  result = IopBugCheckProgressEfiVariableServicesAvailable();
  if ( result )
  {
    BugCheckProgressEfiCalled = 1;
    result = ((__int64 (__fastcall *)(const wchar_t *, __int64 *, __int64, __int64, int))IopReportBugCheckProgress)(
               L"BugCheckProgress",
               BUGCHECK_EFI_GUID,
               CrashdmpDumpBlock + 1404,
               4LL,
               1);
    BugCheckProgressEfiCalled = 0;
  }
  return result;
}
