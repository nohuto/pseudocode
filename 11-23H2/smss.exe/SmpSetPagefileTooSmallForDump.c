/*
 * XREFs of SmpSetPagefileTooSmallForDump
 * Callers:
 *     SmpCheckForCrashDump
 * Callees:
 *     <none>
 */

NTSTATUS SmpSetPagefileTooSmallForDump()
{
  _UNICODE_STRING v1; // [rsp+30h] [rbp-18h] BYREF
  __int64 v2; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)&v1.Length = 2228256;
  v1.Buffer = L"PagefileTooSmall";
  v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return NtSetValueKey(SmpCrashDumpKey, &v1, 0, 0xBu, &v2, 8u);
}
