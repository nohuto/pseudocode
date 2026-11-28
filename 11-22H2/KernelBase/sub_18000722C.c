/*
 * XREFs of sub_18000722C @ 0x18000722C
 * Callers:
 *     sub_180006108 @ 0x180006108 (sub_180006108.c)
 * Callees:
 *     sub_18003FDAC @ 0x18003FDAC (sub_18003FDAC.c)
 */

NTSTATUS __fastcall sub_18000722C(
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
      result = sub_18003FDAC(SourceString, 256LL, L"%ws\\%ld\\AppContainerNamedObjects", L"\\Sessions", a2);
      goto LABEL_5;
    }
    v11 = *(_QWORD *)(a3 + 8);
    goto LABEL_15;
  }
  v8 = a1 == 2;
  v9 = SourceString;
  if ( v8 )
  {
    v11 = *(_QWORD *)(a5 + 8);
LABEL_15:
    result = sub_18003FDAC(v9, 256LL, L"%ws\\%ld\\AppContainerNamedObjects\\%ws", L"\\Sessions", a2, v11);
    goto LABEL_5;
  }
  result = sub_18003FDAC(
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
