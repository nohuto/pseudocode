/*
 * XREFs of ObReferenceProcessHandleTable
 * Callers:
 *     EtwpObjectHandleRundown
 *     IopQueryProcessIdsUsingFile
 *     IoRevokeHandlesForProcess
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     ObCaptureObjectStateForDuplication
 *     ObCompleteObjectDuplication
 *     ObFindHandleForObject
 *     ObGetProcessHandleCount
 *     ObInitProcess
 *     ObpCloseHandle
 *     ObpCreateHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObQueryObjectAuditingByHandle
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 *     PspApplyMitigationOptions
 *     PspRundownSingleProcess
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

unsigned __int64 __fastcall ObReferenceProcessHandleTable(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  unsigned __int64 Count; // rbx

  v1 = a1 + 139;
  Count = 0LL;
  if ( ExAcquireRundownProtection_0(a1 + 139) )
  {
    Count = a1[174].Count;
    if ( !Count )
    {
      ExReleaseRundownProtection_0(v1);
    }
  }
  return Count;
}
