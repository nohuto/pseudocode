/*
 * XREFs of GetFileAttributesExW @ 0x18002D6C0
 * Callers:
 *     GetFileAttributesExA @ 0x1800F7C50 (GetFileAttributesExA.c)
 *     GetFileAttributesExFromAppW @ 0x18012C6E0 (GetFileAttributesExFromAppW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  NTSTATUS v6; // eax
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // edi
  NTSTATUS v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG LastErrorValue; // edi
  char DirectoryWPresent; // al
  ULONG v16; // ecx
  ULONG FileAttributes; // eax
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-79h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-69h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-49h] BYREF
  _FILE_NETWORK_OPEN_INFORMATION FileInformation; // [rsp+80h] [rbp-19h] BYREF

  if ( fInfoLevelId )
  {
    v16 = 87;
  }
  else
  {
    v6 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
    if ( v6 >= 0 )
    {
      Buffer = NtFileName.Buffer;
      if ( RelativeName.RelativeName.Length )
      {
        ContainingDirectory = RelativeName.ContainingDirectory;
        NtFileName = RelativeName.RelativeName;
      }
      else
      {
        ContainingDirectory = 0LL;
        RelativeName.ContainingDirectory = 0LL;
      }
      ObjectAttributes.RootDirectory = ContainingDirectory;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &NtFileName;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = NtQueryFullAttributesFile(&ObjectAttributes, &FileInformation);
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      if ( v9 >= 0 )
      {
        *(_DWORD *)lpFileInformation = FileInformation.FileAttributes;
        *(_QWORD *)((char *)lpFileInformation + 4) = FileInformation.CreationTime.QuadPart;
        *(_QWORD *)((char *)lpFileInformation + 12) = FileInformation.LastAccessTime.QuadPart;
        *(_QWORD *)((char *)lpFileInformation + 20) = FileInformation.LastWriteTime.QuadPart;
        *((_DWORD *)lpFileInformation + 7) = FileInformation.EndOfFile.HighPart;
        *((_DWORD *)lpFileInformation + 8) = FileInformation.EndOfFile.LowPart;
        return 1;
      }
      v11 = v9;
      goto LABEL_9;
    }
    if ( v6 == -1073741801 || v6 == -1073741670 )
    {
      v11 = v6;
LABEL_9:
      BaseSetLastNTError(v11);
      goto LABEL_10;
    }
    v16 = 3;
  }
  RtlSetLastWin32Error(v16);
LABEL_10:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( !LastErrorValue )
    return 1;
  DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v13, v12);
  if ( LastErrorValue == 5
    && DirectoryWPresent
    && !RtlIsThreadWithinLoaderCallout()
    && (NtCurrentPeb()->BitField & 0x20) != 0
    && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
    && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
    && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
  {
    FileAttributes = BrokeredGetFileAttributesExW(
                       0LL,
                       lpFileName,
                       (unsigned int)fInfoLevelId,
                       lpFileInformation,
                       *(_QWORD *)&NtFileName.Length,
                       NtFileName.Buffer);
    if ( !FileAttributes )
      return 1;
    RtlSetLastWin32Error(FileAttributes);
  }
  return 0;
}
