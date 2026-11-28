/*
 * XREFs of GetFileAttributesExW @ 0x180044540
 * Callers:
 *     GetFileAttributesExA @ 0x1800CED40 (GetFileAttributesExA.c)
 *     GetFileAttributesExFromAppW @ 0x1800FE050 (GetFileAttributesExFromAppW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  NTSTATUS v4; // eax
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v7; // edi
  NTSTATUS v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v12; // ecx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-69h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-39h] BYREF
  _FILE_NETWORK_OPEN_INFORMATION FileInformation; // [rsp+80h] [rbp-9h] BYREF

  if ( fInfoLevelId )
  {
    v12 = 87;
  }
  else
  {
    v4 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
    if ( v4 >= 0 )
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
      v7 = NtQueryFullAttributesFile(&ObjectAttributes, &FileInformation);
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      if ( v7 >= 0 )
      {
        *(_DWORD *)lpFileInformation = FileInformation.FileAttributes;
        *(_QWORD *)((char *)lpFileInformation + 4) = FileInformation.CreationTime.QuadPart;
        *(_QWORD *)((char *)lpFileInformation + 12) = FileInformation.LastAccessTime.QuadPart;
        *(_QWORD *)((char *)lpFileInformation + 20) = FileInformation.LastWriteTime.QuadPart;
        *((_DWORD *)lpFileInformation + 7) = FileInformation.EndOfFile.HighPart;
        *((_DWORD *)lpFileInformation + 8) = FileInformation.EndOfFile.LowPart;
        return 1;
      }
      v9 = v7;
      goto LABEL_9;
    }
    if ( v4 == -1073741801 || v4 == -1073741670 )
    {
      v9 = v4;
LABEL_9:
      BaseSetLastNTError(v9);
      goto LABEL_10;
    }
    v12 = 3;
  }
  RtlSetLastWin32Error(v12);
LABEL_10:
  if ( !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v11, v10);
  return 0;
}
