/*
 * XREFs of NtOpenKey
 * Callers:
 *     AdtpObjsInitialize
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     ExpWatchProductTypeWork
 *     IopProtectSystemPartition
 * Callees:
 *     CmCleanupThreadInfo
 *     CmOpenKey
 *     CmpInitializeThreadInfo
 */

NTSTATUS NtOpenKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  __int64 v3; // r8
  int v4; // r10d
  HANDLE *v5; // r11
  NTSTATUS v6; // r8d
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v8 = 0LL;
  CmpInitializeThreadInfo((__int64)v8, DesiredAccess, ObjectAttributes);
  CmOpenKey(v5, v4, v3, 0, 0LL, KeGetCurrentThread()->PreviousMode);
  CmCleanupThreadInfo(v8);
  return v6;
}
