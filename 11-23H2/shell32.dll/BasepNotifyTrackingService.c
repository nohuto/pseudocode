/*
 * XREFs of BasepNotifyTrackingService
 * Callers:
 *     NotifyLinkTrackingServiceOfMove
 * Callees:
 *     __security_check_cookie
 *     BasepGetComputerNameFromNtPath
 *     memcpy_0
 */

__int64 __fastcall BasepNotifyTrackingService(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE a3,
        STRING *String2)
{
  NTSTATUS v7; // ebx
  __int64 Length; // rbx
  int v9; // esi
  void *v10; // rcx
  _STRING v12; // [rsp+38h] [rbp-200h] BYREF
  DWORD nSize; // [rsp+48h] [rbp-1F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-1E8h] BYREF
  _OWORD v15[2]; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v16; // [rsp+80h] [rbp-1B8h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-1B0h] BYREF
  HANDLE FileInformation; // [rsp+98h] [rbp-1A0h] BYREF
  int v19; // [rsp+A0h] [rbp-198h]
  _BYTE v20[36]; // [rsp+A4h] [rbp-194h] BYREF
  WCHAR SourceString[20]; // [rsp+C8h] [rbp-170h] BYREF
  char v22; // [rsp+F0h] [rbp-148h] BYREF

  nSize = 16;
  if ( (unsigned int)BasepGetComputerNameFromNtPath(String2, a3, SourceString, &nSize) )
  {
    v19 = 0;
  }
  else
  {
    *(_DWORD *)&v12.Length = 17039360;
    v12.Buffer = &v22;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7 = RtlUnicodeStringToOemString(&v12, &DestinationString, 0);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    if ( v12.Length > 0x1Eu )
    {
      return (unsigned int)-2147483643;
    }
    Length = v12.Length;
    memcpy_0(v20, v12.Buffer, v12.Length);
    v20[Length] = 0;
    v19 = v12.Length + 1;
  }
  FileInformation = a3;
  v7 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
  if ( v7 == STATUS_ACCESS_DENIED )
  {
    CloseHandle(*FileHandle);
    v7 = NtOpenFile(
           FileHandle,
           0x100180u,
           ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v7 >= 0 )
    {
      v7 = NtQueryInformationFile(*FileHandle, &IoStatusBlock, v15, 0x28u, FileBasicInformation);
      if ( v7 >= 0 )
      {
        v9 = v16;
        memset(v15, 0, sizeof(v15));
        v16 = (unsigned int)v16 & 0xFFFFFFFE;
        v7 = NtSetInformationFile(*FileHandle, &IoStatusBlock, v15, 0x28u, FileBasicInformation);
        if ( v7 >= 0 )
        {
          v7 = NtOpenFile(
                 (PHANDLE)&v12,
                 0x40100000u,
                 ObjectAttributes,
                 &IoStatusBlock,
                 FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                 FILE_SYNCHRONOUS_IO_NONALERT);
          if ( v7 >= 0 )
          {
            NtClose(*FileHandle);
            v10 = *(void **)&v12.Length;
            *FileHandle = *(HANDLE *)&v12.Length;
            v7 = NtSetInformationFile(v10, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
          }
          if ( v7 < 0 )
          {
            LODWORD(v16) = v9;
            NtSetInformationFile(*FileHandle, &IoStatusBlock, v15, 0x28u, FileBasicInformation);
          }
        }
      }
    }
    else
    {
      *FileHandle = (HANDLE)-1LL;
    }
  }
  return (unsigned int)v7;
}
