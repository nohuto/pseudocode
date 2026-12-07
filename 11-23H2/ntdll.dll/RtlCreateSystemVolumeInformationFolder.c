/*
 * XREFs of RtlCreateSystemVolumeInformationFolder
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtClose
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolTakeOwnership
 *     ZwCreateFile
 */

__int64 __fastcall RtlCreateSystemVolumeInformationFolder(unsigned __int16 *a1)
{
  unsigned __int16 v2; // dx
  __int16 v3; // di
  wchar_t *Heap; // rax
  unsigned __int64 v5; // rax
  int v6; // ebx
  void *ProcessHeap; // rcx
  struct _PEB *v8; // rcx
  void *Buffer; // r8
  UNICODE_STRING v11; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+F0h] [rbp+67h] BYREF
  PVOID v16; // [rsp+F8h] [rbp+6Fh] BYREF
  PVOID v17; // [rsp+100h] [rbp+77h] BYREF

  RtlInitUnicodeString(&DestinationString, L"System Volume Information");
  v2 = DestinationString.Length + *a1;
  v11.Length = v2;
  if ( v2 < *a1 || v2 < DestinationString.Length )
  {
    return 3221225485LL;
  }
  v3 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1) - 2);
  if ( v3 != 92 )
  {
    v2 += 2;
    v11.Length = v2;
  }
  v11.MaximumLength = v2 + 2;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(v2 + 2));
  v11.Buffer = Heap;
  if ( !Heap )
  {
    return 3221225626LL;
  }
  memmove(Heap, *((const void **)a1 + 1), *a1);
  v5 = *a1;
  v11.Length = *a1;
  if ( v3 != 92 )
  {
    v11.Buffer[v5 >> 1] = 92;
    LOWORD(v5) = v11.Length + 2;
    v11.Length += 2;
  }
  memmove((char *)v11.Buffer + (unsigned __int16)v5, DestinationString.Buffer, DestinationString.Length);
  v11.Length += DestinationString.Length;
  v11.Buffer[(unsigned __int64)v11.Length >> 1] = 0;
  v6 = RtlpSysVolCreateSecurityDescriptor(&v16, (ACL **)&v17);
  if ( v6 < 0 )
  {
    v8 = NtCurrentPeb();
    Buffer = v11.Buffer;
  }
  else
  {
    ObjectAttributes.ObjectName = &v11;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = v16;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    if ( ZwCreateFile(
           &FileHandle,
           DELETE,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE|FILE_OPEN_REPARSE_POINT,
           0LL,
           0) >= 0 )
    {
      NtClose(FileHandle);
    }
    v6 = ZwCreateFile(
           &FileHandle,
           0x1E0000u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           6u,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN_IF,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
           0LL,
           0);
    if ( v6 < 0 )
    {
      RtlpSysVolTakeOwnership(&v11);
      v6 = ZwCreateFile(
             &FileHandle,
             0x1E0000u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             6u,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_OPEN_IF,
             FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11.Buffer);
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( v6 < 0 )
    {
      RtlFreeHeap(ProcessHeap, 0, v17);
      v8 = NtCurrentPeb();
      Buffer = v16;
    }
    else
    {
      RtlFreeHeap(ProcessHeap, 0, v16);
      v6 = RtlpSysVolCheckOwnerAndSecurity(FileHandle, (PACL)v17);
      NtClose(FileHandle);
      v8 = NtCurrentPeb();
      Buffer = v17;
    }
  }
  RtlFreeHeap(v8->ProcessHeap, 0, Buffer);
  return (unsigned int)v6;
}
