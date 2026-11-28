/*
 * XREFs of GetFileAttributesW @ 0x180044380
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180009D80 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     GetLongPathNameW @ 0x180088A70 (GetLongPathNameW.c)
 *     PathFileExistsW @ 0x180089350 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x1800893B0 (GetShortPathNameW.c)
 *     GetFileAttributesA @ 0x18008B8B0 (GetFileAttributesA.c)
 *     GetTempFileNameW @ 0x180091C60 (GetTempFileNameW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x18013069C (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  NTSTATUS v4; // esi
  ULONG FileAttributes; // ebx
  NTSTATUS v6; // ecx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-68h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp-38h] BYREF

  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 != -1073741801 && v2 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      goto LABEL_8;
    }
    v6 = v2;
  }
  else
  {
    Buffer = NtFileName.Buffer;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = 64;
    v4 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v4 >= 0 )
    {
      FileAttributes = FileInformation.FileAttributes;
      if ( FileInformation.FileAttributes != -1 )
        return FileAttributes;
      goto LABEL_9;
    }
    if ( RtlIsDosDeviceName_U(lpFileName) )
      return 32;
    v6 = v4;
  }
  BaseSetLastNTError(v6);
LABEL_8:
  FileAttributes = -1;
LABEL_9:
  IsBrokeredCreateDirectoryWPresent();
  return FileAttributes;
}
