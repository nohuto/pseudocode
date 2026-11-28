/*
 * XREFs of BasepOpenLowBoxRootDirectory @ 0x18005833C
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018EDB8 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180059F4C (RtlStringCchPrintfW.c)
 */

NTSTATUS __fastcall BasepOpenLowBoxRootDirectory(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        PCWSTR SourceString,
        int a7,
        PHANDLE FileHandle)
{
  bool v8; // zf
  PCWSTR v9; // rcx
  NTSTATUS result; // eax
  __int64 v11; // rax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  if ( !a4 )
  {
    v8 = a1 == 2;
    v9 = SourceString;
    if ( v8 )
    {
      result = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ld\\AppContainerNamedObjects", L"\\Sessions", a2);
      goto LABEL_5;
    }
    v11 = *(_QWORD *)(a3 + 8);
    goto LABEL_10;
  }
  v8 = a1 == 2;
  v9 = SourceString;
  if ( v8 )
  {
    v11 = *(_QWORD *)(a5 + 8);
LABEL_10:
    result = RtlStringCchPrintfW(v9, 256LL, L"%ws\\%ld\\AppContainerNamedObjects\\%ws", L"\\Sessions", a2, v11);
    goto LABEL_5;
  }
  result = RtlStringCchPrintfW(
             SourceString,
             256LL,
             L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
             L"\\Sessions",
             a2,
             *(_QWORD *)(a5 + 8),
             *(_QWORD *)(a3 + 8));
LABEL_5:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    return NtOpenDirectoryObject(FileHandle, 0xFu, &ObjectAttributes);
  }
  return result;
}
