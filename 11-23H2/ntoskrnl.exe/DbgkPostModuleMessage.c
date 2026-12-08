/*
 * XREFs of DbgkPostModuleMessage
 * Callers:
 *     DbgkPostEnclaveModuleMessages
 *     DbgkpPostModuleMessages
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     DbgkpQueueMessage
 *     DbgkpSendApiMessage
 *     ExFreePoolWithTag
 *     memset
 *     MmGetFileNameForAddress
 *     ObCloseHandle
 *     ZwOpenFile
 */

NTSTATUS __fastcall DbgkPostModuleMessage(
        _KPROCESS *Object,
        char *a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        PRKEVENT a6)
{
  NTSTATUS v10; // eax
  HANDLE v11; // r8
  NTSTATUS result; // eax
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v16[34]; // [rsp+80h] [rbp-80h] BYREF

  IoStatusBlock = 0LL;
  *(_OWORD *)P = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(v16, 0, sizeof(v16));
  HIDWORD(v16[8]) = a5;
  LODWORD(v16[5]) = 5;
  v16[7] = a3;
  LODWORD(v16[8]) = a4;
  if ( (int)MmGetFileNameForAddress((unsigned __int64)a3, (UNICODE_STRING *)P) >= 0 )
  {
    ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenFile(
            &v16[6],
            0x80100000,
            &ObjectAttributes,
            &IoStatusBlock,
            FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
            FILE_SYNCHRONOUS_IO_NONALERT);
    v11 = v16[6];
    if ( v10 < 0 )
    {
      v11 = 0LL;
    }
    v16[6] = v11;
    ExFreePoolWithTag(P[1], 0);
  }
  if ( a6 )
  {
    result = DbgkpQueueMessage(Object, a2, (__int64)v16, 2, a6);
    if ( result >= 0 )
    {
      return result;
    }
  }
  else
  {
    result = DbgkpSendApiMessage(Object, 3, (__int64)v16);
  }
  if ( v16[6] )
  {
    return ObCloseHandle(v16[6], 0);
  }
  return result;
}
