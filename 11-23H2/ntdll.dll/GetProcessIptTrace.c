/*
 * XREFs of GetProcessIptTrace
 * Callers:
 *     PsspCaptureIptTrace
 * Callees:
 *     AcquireDebugPrivilege
 *     NtClose
 *     NtDeviceIoControlFile
 *     RtlReleasePrivilege
 *     ZwCreateFile
 */

NTSTATUS __fastcall GetProcessIptTrace(__int64 a1, void *a2, ULONG a3)
{
  NTSTATUS result; // eax
  bool v7; // bl
  NTSTATUS v8; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-29h] BYREF
  _DWORD InputBuffer[4]; // [rsp+A8h] [rbp+7h] BYREF
  __int16 v12; // [rsp+B8h] [rbp+17h]
  __int64 v13; // [rsp+C0h] [rbp+1Fh]
  _IO_STATUS_BLOCK v14; // [rsp+D8h] [rbp+37h] BYREF
  HANDLE FileHandle; // [rsp+120h] [rbp+7Fh] BYREF

  if ( a3 < 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_1801814E8;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreateFile(
             &FileHandle,
             FILE_GENERIC_READ,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             FILE_SHARE_READ,
             FILE_OPEN,
             FILE_SEQUENTIAL_ONLY|FILE_NO_INTERMEDIATE_BUFFERING|FILE_NON_DIRECTORY_FILE,
             0LL,
             0);
  if ( result >= 0 )
  {
    v7 = AcquireDebugPrivilege((PVOID *)&IoStatusBlock);
    InputBuffer[1] = 0;
    InputBuffer[0] = 1;
    InputBuffer[2] = 2;
    v12 = 1;
    v13 = a1;
    v8 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &v14, 0x220006u, InputBuffer, 0x30u, a2, a3);
    NtClose(FileHandle);
    if ( v7 )
    {
      RtlReleasePrivilege(IoStatusBlock.Pointer);
    }
    return v8;
  }
  return result;
}
