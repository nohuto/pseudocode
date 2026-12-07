/*
 * XREFs of BasepGetComputerNameFromNtPath
 * Callers:
 *     BasepNotifyTrackingService
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall BasepGetComputerNameFromNtPath(STRING *String2, HANDLE FileHandle, LPWSTR lpBuffer, LPDWORD nSize)
{
  unsigned int v8; // ebx
  PCHAR Buffer; // rax
  unsigned int v10; // edi
  WCHAR *v11; // rdx
  PCHAR v12; // rax
  wchar_t *v14; // rax
  NTSTATUS v15; // eax
  NTSTATUS v16; // ecx
  __int64 v17; // rsi
  WCHAR *v18; // r14
  NTSTATUS v19; // r14d
  WCHAR *v20; // rcx
  USHORT v21; // cx
  unsigned int v22; // esi
  DWORD v23; // esi
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandlea; // [rsp+70h] [rbp-90h] BYREF
  STRING String1; // [rsp+78h] [rbp-88h] BYREF
  STRING v28; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v31; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR DeviceName[4]; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR TargetPath[28]; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t Str[236]; // [rsp+128h] [rbp+28h] BYREF
  _WORD OutputBuffer[2]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v36[524]; // [rsp+304h] [rbp+204h] BYREF
  unsigned int FileInformation; // [rsp+510h] [rbp+410h] BYREF
  char v38; // [rsp+516h] [rbp+416h] BYREF

  wcscpy(DeviceName, L"A:");
  *(_DWORD *)&String1.Length = 1179664;
  String1.Buffer = (PCHAR)L"\\??\\UNC\\";
  *(_DWORD *)&v28.Length = 655368;
  v28.Buffer = (PCHAR)L"\\??\\";
  v8 = 161;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( RtlPrefixString(&String1, String2, 1u) )
  {
    if ( String2->Length <= String1.Length )
    {
      return v8;
    }
    Buffer = String2->Buffer;
    v10 = String2->Length - String1.Length;
    v11 = (WCHAR *)&Buffer[2 * ((unsigned __int64)String1.Length >> 1)];
    goto LABEL_24;
  }
  if ( !RtlPrefixString(&v28, String2, 1u) )
  {
    return v8;
  }
  v12 = String2->Buffer;
  if ( *((_WORD *)v12 + 5) != 58 )
  {
    return v8;
  }
  DeviceName[0] = *((_WORD *)v12 + 4);
  if ( (unsigned __int16)(DeviceName[0] - 97) <= 0x19u )
  {
    DeviceName[0] -= 32;
  }
  if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x105u) )
  {
    return GetLastError();
  }
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\LanmanRedirector\\;")
    && DeviceName[0] == TargetPath[26]
    && TargetPath[27] == 58 )
  {
    v14 = wcschr(Str, 0x5Cu);
    DestinationString.Buffer = v14;
    if ( v14 )
    {
      v11 = v14 + 1;
      DestinationString.Buffer = v14 + 1;
      v10 = 2 * (261 - (v14 + 1 - TargetPath));
      goto LABEL_38;
    }
  }
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\Harddisk")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\CdRom")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\Floppy") )
  {
    if ( GetComputerNameW(lpBuffer, nSize) )
    {
      return 0;
    }
    return GetLastError();
  }
  if ( TargetPath != wcsstr(TargetPath, L"\\Device\\WinDfs\\") )
  {
    return v8;
  }
  v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x218u, FileNameInformation);
  if ( v15 < 0 )
  {
    goto LABEL_21;
  }
  v10 = FileInformation;
  v11 = (WCHAR *)&v38;
LABEL_24:
  v17 = -1LL;
  DestinationString.Buffer = v11;
  if ( FileHandle == (HANDLE)-1LL )
  {
    goto LABEL_38;
  }
  v18 = v11 - 1;
  FileHandlea = (HANDLE)-1LL;
  RtlInitUnicodeString(&v31, L"\\Dfs");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = &v31;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = NtCreateFile(
          &FileHandlea,
          SYNCHRONIZE,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_OPEN_IF,
          FILE_SYNCHRONOUS_IO_NONALERT|FILE_CREATE_TREE_CONNECTION,
          0LL,
          0);
  if ( v15 < 0 )
  {
LABEL_21:
    v16 = v15;
    return RtlNtStatusToDosError(v16);
  }
  if ( *v18 != 92 )
  {
    NtClose(FileHandlea);
    return v8;
  }
  v19 = NtFsControlFile(FileHandlea, 0LL, 0LL, 0LL, &IoStatusBlock, 0x600C0u, v18, v10 + 2, OutputBuffer, 0x20Au);
  NtClose(FileHandlea);
  if ( v19 < 0 )
  {
    if ( v19 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v16 = v19;
      return RtlNtStatusToDosError(v16);
    }
    goto LABEL_37;
  }
  if ( !OutputBuffer[0] )
  {
LABEL_37:
    v11 = DestinationString.Buffer;
    goto LABEL_38;
  }
  do
  {
    ++v17;
  }
  while ( OutputBuffer[v17] );
  if ( (unsigned int)(2 * v17) < 6 || OutputBuffer[0] != 92 || OutputBuffer[1] != 92 )
  {
    return v8;
  }
  v11 = (WCHAR *)v36;
  v10 = 2 * v17 - 4;
  DestinationString.Buffer = (PWCH)v36;
LABEL_38:
  v20 = v11;
  if ( v10 )
  {
    do
    {
      if ( *v20 == 92 )
      {
        break;
      }
      if ( *v20 == 46 )
      {
        return v8;
      }
      ++v20;
    }
    while ( (int)v20 - LODWORD(DestinationString.Buffer) < v10 );
  }
  v21 = (_WORD)v20 - LOWORD(DestinationString.Buffer);
  v22 = v21;
  DestinationString.MaximumLength = v21;
  DestinationString.Length = v21;
  if ( v21 < v10 && v21 <= 0x1Eu )
  {
    if ( (unsigned __int64)v21 + 2 > 2 * (unsigned __int64)*nSize )
    {
      return 111;
    }
    memcpy_0(lpBuffer, v11, v21);
    v23 = v22 >> 1;
    *nSize = v23;
    lpBuffer[v23] = 0;
    return 0;
  }
  return v8;
}
