/*
 * XREFs of BasepNotifyTrackingService @ 0x1800D4F40
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D25D0 (ReplaceFileExInternal.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EBFD0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180127898 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepNotifyTrackingService(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        __int64 a3,
        __int64 a4)
{
  int ComputerNameFromNtPath; // eax
  NTSTATUS v9; // ebx
  __int64 Length; // rbx
  int v11; // esi
  HANDLE v12; // rcx
  _STRING v14; // [rsp+38h] [rbp-200h] BYREF
  int v15; // [rsp+48h] [rbp-1F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-1E8h] BYREF
  HANDLE FileHandlea; // [rsp+60h] [rbp-1D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-1D0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-1C0h] BYREF
  __int128 v20; // [rsp+88h] [rbp-1B0h]
  __int64 v21; // [rsp+98h] [rbp-1A0h]
  __int64 FileInformation; // [rsp+A0h] [rbp-198h] BYREF
  int v23; // [rsp+A8h] [rbp-190h]
  _BYTE v24[36]; // [rsp+ACh] [rbp-18Ch] BYREF
  WCHAR SourceString[16]; // [rsp+D0h] [rbp-168h] BYREF
  char v26; // [rsp+F0h] [rbp-148h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  IoStatusBlock = 0LL;
  v15 = 16;
  if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
    ComputerNameFromNtPath = BasepGetComputerNameFromNtPath(a4, a3, SourceString, &v15);
  else
    ComputerNameFromNtPath = 50;
  if ( ComputerNameFromNtPath )
  {
    v23 = 0;
  }
  else
  {
    *(_DWORD *)(&v14.MaximumLength + 1) = 0;
    DestinationString = 0LL;
    *(_DWORD *)&v14.Length = 17039360;
    v14.Buffer = &v26;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v9 = RtlUnicodeStringToOemString(&v14, &DestinationString, 0);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v14.Length > 0x1Eu )
      return (unsigned int)-2147483643;
    Length = v14.Length;
    memcpy_0(v24, v14.Buffer, v14.Length);
    v24[Length] = 0;
    v23 = v14.Length + 1;
  }
  FileInformation = a3;
  v9 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
  if ( v9 == -1073741790 )
  {
    CloseHandle(*FileHandle);
    v9 = NtOpenFile(FileHandle, 0x100180u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v9 >= 0 )
    {
      v9 = NtQueryInformationFile(*FileHandle, &IoStatusBlock, &v19, 0x28u, FileBasicInformation);
      if ( v9 >= 0 )
      {
        v11 = v21;
        v19 = 0LL;
        v20 = 0LL;
        v21 = (unsigned int)v21 & 0xFFFFFFFE;
        v9 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &v19, 0x28u, FileBasicInformation);
        if ( v9 >= 0 )
        {
          FileHandlea = 0LL;
          v9 = NtOpenFile(&FileHandlea, 0x40100000u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
          if ( v9 >= 0 )
          {
            NtClose(*FileHandle);
            v12 = FileHandlea;
            *FileHandle = FileHandlea;
            v9 = NtSetInformationFile(v12, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
          }
          if ( v9 < 0 )
          {
            LODWORD(v21) = v11;
            NtSetInformationFile(*FileHandle, &IoStatusBlock, &v19, 0x28u, FileBasicInformation);
          }
        }
      }
    }
    else
    {
      *FileHandle = (HANDLE)-1LL;
    }
  }
  return (unsigned int)v9;
}
