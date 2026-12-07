/*
 * XREFs of LdrAppxHandleIntegrityFailure
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     __security_check_cookie
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpAppxGetBinaryNameKeyInformation
 *     LdrpAppxGetRemediationRegistryKey
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQueryValueKey
 *     RtlCaptureContext
 *     RtlFreeHeap
 *     RtlQueryPackageIdentity
 *     RtlReportException
 *     ZwTerminateProcess
 */

NTSTATUS LdrAppxHandleIntegrityFailure(NTSTATUS Status)
{
  int RemediationRegistryKey; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR PackageSize; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-A0h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+100h] [rbp+0h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+5D0h] [rbp+4D0h] BYREF
  int v12; // [rsp+5D4h] [rbp+4D4h]
  int v13; // [rsp+5D8h] [rbp+4D8h]
  WCHAR PackageFullName[128]; // [rsp+620h] [rbp+520h] BYREF

  PackageSize = 256LL;
  *(_DWORD *)&ValueName.Length = 1441812;
  ValueName.Buffer = L"BinaryHash";
  RemediationRegistryKey = RtlQueryPackageIdentity(
                             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
                             PackageFullName,
                             &PackageSize,
                             0LL,
                             0LL,
                             0LL);
  if ( RemediationRegistryKey < 0 )
  {
    goto LABEL_11;
  }
  RemediationRegistryKey = LdrpAppxGetRemediationRegistryKey(Status, (__int64)PackageFullName, &KeyHandle);
  if ( RemediationRegistryKey < 0 )
  {
    goto LABEL_11;
  }
  RemediationRegistryKey = LdrpAppxGetBinaryNameKeyInformation(KeyHandle, &PackageSize, &BaseAddress);
  if ( RemediationRegistryKey >= 0 )
  {
    memset_thunk_772440563353939046(KeyValueInformation, 0, 0x50uLL);
    RemediationRegistryKey = NtQueryValueKey(
                               KeyHandle,
                               &ValueName,
                               KeyValuePartialInformation,
                               KeyValueInformation,
                               0x50u,
                               &ResultLength);
    if ( RemediationRegistryKey >= 0 )
    {
      if ( v12 == 3 && v13 )
      {
        LdrpAppxEtwIntegrityFailure(Status, (unsigned __int64)PackageFullName, PackageSize);
      }
      else
      {
        RemediationRegistryKey = -1073739509;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  NtClose(KeyHandle);
  if ( RemediationRegistryKey < 0 )
  {
LABEL_11:
    LdrpAppxEtwGenericIntegrityFailure(RemediationRegistryKey);
  }
  if ( Status != STATUS_APPX_INTEGRITY_FAILURE_CLR_NGEN )
  {
    memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
    ExceptionRecord.ExceptionCode = 101457950;
    ExceptionRecord.ExceptionAddress = LdrAppxHandleIntegrityFailure;
    ExceptionRecord.ExceptionFlags = 1;
    memset_thunk_772440563353939046(&ContextRecord, 0, 0x4D0uLL);
    RtlCaptureContext(&ContextRecord);
    RtlReportException(&ExceptionRecord, &ContextRecord, 2u);
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord.ExceptionCode);
  }
  return STATUS_DLL_NOT_FOUND;
}
