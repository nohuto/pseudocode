/*
 * XREFs of NtOpenKeyEx
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmOpenKey
 *     CmpInitializeThreadInfo
 */

NTSTATUS NtOpenKeyEx(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG OpenOptions)
{
  __int64 v5; // r8
  int v6; // r9d
  int v7; // r11d
  NTSTATUS v8; // r8d
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v10 = 0LL;
  CmpInitializeThreadInfo((__int64)v10, DesiredAccess, ObjectAttributes, OpenOptions);
  CmOpenKey(KeyHandle, v7, v5, v6, 0LL, KeGetCurrentThread()->PreviousMode);
  CmCleanupThreadInfo(v10);
  return v8;
}
