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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v15; // eax
  __int64 v16; // r9
  __int64 v17; // rbx
  NTSTATUS Key; // edi
  KPROCESSOR_MODE v19; // r9
  NTSTATUS v20; // eax
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23[3]; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)v23 = 0LL;
  CmpInitializeThreadInfo((__int64)v23, DesiredAccess, ObjectAttributes, TitleIndex);
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v12, v11, v13) )
  {
    Key = STATUS_TOO_LATE;
    goto LABEL_10;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v15 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v17 = (__int64)Object;
  Key = v15;
  if ( v15 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v19 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v20 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v19, &Object, 0LL);
    v17 = (__int64)Object;
    Key = v20;
    if ( v20 >= 0 )
    {
      goto LABEL_6;
    }
  }
  else if ( v15 >= 0 )
  {
    v17 = (unsigned __int64)Object | 1;
LABEL_6:
    Key = CmCreateKey(
            KeyHandle,
            DesiredAccess,
            (ULONG_PTR)ObjectAttributes,
            v16,
            (__m128i *)Class,
            CreateOptions,
            Disposition,
            v17);
  }
  if ( v17 )
  {
    CmpTransDereferenceTransaction(v17);
  }
  CmpReleaseShutdownRundown();
LABEL_10:
  CmCleanupThreadInfo(v23);
  return Key;
}
