/*
 * XREFs of BasepOpenBaseObjectDirectory @ 0x18002E630
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x18002E78C (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180039A88 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenBaseObjectDirectory(int a1, int a2, __int64 a3, int a4, __int64 a5, PHANDLE FileHandle)
{
  NTSTATUS result; // eax
  __int64 v11; // rax
  const wchar_t *v12; // r8
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[256]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  *FileHandle = 0LL;
  if ( a4 && InteractiveUserNameSpaceSeparation )
  {
    if ( a1 != 2 )
    {
      result = RtlStringCchPrintfW(
                 SourceString,
                 256LL,
                 L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
                 L"\\Sessions",
                 a2,
                 *(_QWORD *)(a5 + 8),
                 *(_QWORD *)(a3 + 8));
      goto LABEL_6;
    }
    v11 = *(_QWORD *)(a5 + 8);
    v12 = L"%ws\\%ld\\BaseNamedObjects\\%ws";
  }
  else
  {
    if ( a1 == 2 )
    {
      if ( a2 == RtlGetCurrentServiceSessionId() )
        result = RtlStringCchPrintfW(SourceString, 256LL, L"\\BaseNamedObjects");
      else
        result = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", a2);
      goto LABEL_6;
    }
    v11 = *(_QWORD *)(a3 + 8);
    v12 = L"%ws\\%ld\\AppContainerNamedObjects\\%ws";
  }
  result = RtlStringCchPrintfW(SourceString, 256LL, v12, L"\\Sessions", a2, v11);
LABEL_6:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtOpenDirectoryObject(FileHandle, 0x20003u, &ObjectAttributes);
  }
  return result;
}
