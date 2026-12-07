/*
 * XREFs of ?RmpSystemIsSdBusBased@@YAKXZ
 * Callers:
 *     ?RmpGetResourceManagerRuntimeConfiguration@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 RmpSystemIsSdBusBased(void)
{
  unsigned int v0; // ebx
  HANDLE FileHandle; // [rsp+50h] [rbp-49h] BYREF
  __int128 v3; // [rsp+60h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-19h] BYREF
  __int128 InputBuffer; // [rsp+B0h] [rbp+17h] BYREF
  _BYTE OutputBuffer[32]; // [rsp+C0h] [rbp+27h] BYREF

  LODWORD(InputBuffer) = 2490404;
  *((_QWORD *)&InputBuffer + 1) = L"\\Device\\BootDevice";
  v3 = InputBuffer;
  v0 = 0;
  ObjectAttributes.Length = 48;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v3;
  if ( NtOpenFile(
         &FileHandle,
         0x100080u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT) >= 0 )
  {
    *(_QWORD *)((char *)&InputBuffer + 4) = 0LL;
    LODWORD(InputBuffer) = 1;
    if ( NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x2D1400u,
           &InputBuffer,
           0xCu,
           OutputBuffer,
           0x20u) >= 0 )
    {
      LOBYTE(v0) = OutputBuffer[24] == 12;
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return v0;
}
