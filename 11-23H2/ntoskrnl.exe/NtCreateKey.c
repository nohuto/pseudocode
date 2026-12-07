/*
 * XREFs of NtCreateKey
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmCreateKey
 *     CmpInitializeThreadInfo
 */

NTSTATUS NtCreateKey(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PCUNICODE_STRING Class,
        ULONG CreateOptions,
        PULONG Disposition)
{
  ULONG_PTR v7; // r8
  __int64 v8; // r9
  HANDLE *v9; // r10
  NTSTATUS v10; // r8d
  __int64 v12[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_OWORD *)v12 = 0LL;
  CmpInitializeThreadInfo((__int64)v12, DesiredAccess, ObjectAttributes, DesiredAccess);
  CmCreateKey(v9, v8, v7, v8, (__m128i *)Class, CreateOptions, Disposition, 0LL);
  CmCleanupThreadInfo(v12);
  return v10;
}
