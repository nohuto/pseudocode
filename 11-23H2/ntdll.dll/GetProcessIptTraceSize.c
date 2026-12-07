/*
 * XREFs of GetProcessIptTraceSize
 * Callers:
 *     PsspCaptureIptTrace
 * Callees:
 *     __security_check_cookie
 *     AcquireDebugPrivilege
 *     NtClose
 *     NtDeviceIoControlFile
 *     RtlReleasePrivilege
 *     ZwCreateFile
 */

NTSTATUS __fastcall GetProcessIptTraceSize(__int64 a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  bool v5; // bl
  NTSTATUS v6; // edi
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _DWORD InputBuffer[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v11; // [rsp+B8h] [rbp-48h]
  __int64 v12; // [rsp+C0h] [rbp-40h]
  _IO_STATUS_BLOCK v13; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE OutputBuffer[8]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+F0h] [rbp-10h]

  *a2 = 0;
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
    v5 = AcquireDebugPrivilege((PVOID *)&IoStatusBlock);
    InputBuffer[1] = 0;
    InputBuffer[0] = 1;
    InputBuffer[2] = 1;
    v11 = 1;
    v12 = a1;
    v6 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &v13, 0x220004u, InputBuffer, 0x30u, OutputBuffer, 0x18u);
    NtClose(FileHandle);
    if ( v5 )
    {
      RtlReleasePrivilege(IoStatusBlock.Pointer);
    }
    if ( v6 >= 0 )
    {
      if ( v15 <= 0xFFFFFFFF )
      {
        *a2 = v15;
        return 0;
      }
      else
      {
        return STATUS_IMPLEMENTATION_LIMIT;
      }
    }
    else
    {
      return v6;
    }
  }
  return result;
}
