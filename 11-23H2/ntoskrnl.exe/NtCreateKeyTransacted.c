/*
 * XREFs of NtCreateKeyTransacted
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmCreateKey
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpTransDereferenceTransaction
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCreateKeyTransacted(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PCUNICODE_STRING Class,
        ULONG CreateOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v12; // eax
  __int64 v13; // r9
  __int64 v14; // rbx
  NTSTATUS Key; // edi
  KPROCESSOR_MODE v16; // r9
  NTSTATUS v17; // eax
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20[3]; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)v20 = 0LL;
  CmpInitializeThreadInfo((__int64)v20);
  if ( !CmpAcquireShutdownRundown() )
  {
    Key = STATUS_TOO_LATE;
    goto LABEL_10;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v14 = (__int64)Object;
  Key = v12;
  if ( v12 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v16 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v17 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v16, &Object, 0LL);
    v14 = (__int64)Object;
    Key = v17;
    if ( v17 >= 0 )
    {
      goto LABEL_6;
    }
  }
  else if ( v12 >= 0 )
  {
    v14 = (unsigned __int64)Object | 1;
LABEL_6:
    Key = CmCreateKey(
            KeyHandle,
            DesiredAccess,
            (ULONG_PTR)ObjectAttributes,
            v13,
            (__m128i *)Class,
            CreateOptions,
            Disposition,
            v14);
  }
  if ( v14 )
  {
    CmpTransDereferenceTransaction(v14);
  }
  CmpReleaseShutdownRundown();
LABEL_10:
  CmCleanupThreadInfo(v20);
  return Key;
}
