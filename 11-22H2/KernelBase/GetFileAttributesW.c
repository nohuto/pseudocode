/*
 * XREFs of GetFileAttributesW @ 0x180032230
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     GetTempFileNameW @ 0x18007EEE0 (GetTempFileNameW.c)
 *     GetFileAttributesA @ 0x180082F30 (GetFileAttributesA.c)
 *     sub_1801664A8 @ 0x1801664A8 (sub_1801664A8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  NTSTATUS v4; // esi
  __int64 v5; // rdx
  __int64 FileAttributes; // rcx
  ULONG LastErrorValue; // ebx
  char v9; // al
  NTSTATUS v10; // ecx
  ULONG FileAttributesW; // eax
  ULONG v12; // [rsp+20h] [rbp-39h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+28h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-21h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+68h] [rbp+Fh] BYREF

  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 != -1073741801 && v2 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      goto LABEL_10;
    }
    v10 = v2;
  }
  else
  {
    Buffer = NtFileName.Buffer;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = 64;
    v4 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v4 >= 0 )
    {
      FileAttributes = FileInformation.FileAttributes;
      v12 = FileInformation.FileAttributes;
      if ( FileInformation.FileAttributes != -1 )
        return FileAttributes;
      goto LABEL_5;
    }
    if ( RtlIsDosDeviceName_U(lpFileName) )
    {
      LODWORD(FileAttributes) = 32;
      return FileAttributes;
    }
    v10 = v4;
  }
  sub_18002BF60(v10);
LABEL_10:
  v12 = -1;
LABEL_5:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  v9 = sub_1800B40C4(FileAttributes, v5);
  if ( LastErrorValue == 5 )
  {
    if ( v9 )
    {
      if ( !RtlIsThreadWithinLoaderCallout()
        && (NtCurrentPeb()->BitField & 0x20) != 0
        && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
        && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
        && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
      {
        FileAttributesW = BrokeredGetFileAttributesW(0LL, lpFileName, &v12);
        if ( FileAttributesW )
          RtlSetLastWin32Error(FileAttributesW);
      }
    }
  }
  LODWORD(FileAttributes) = v12;
  return FileAttributes;
}
