/*
 * XREFs of LdrpFindKnownDll
 * Callers:
 *     LdrpLoadKnownDll
 * Callees:
 *     LdrpAllocateUnicodeString
 *     LdrpLogInternal
 *     NtClose
 *     NtOpenSection
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall LdrpFindKnownDll(
        PCUNICODE_STRING Source,
        PUNICODE_STRING DestinationString,
        PUNICODE_STRING Destination,
        PHANDLE SectionHandle)
{
  NTSTATUS v8; // eax
  int UnicodeString; // ebx
  const WCHAR *v10; // rbx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrmap.c", 1654LL, "LdrpFindKnownDll", 3, "DLL name: %wZ\n", Source);
  if ( !LdrpKnownDllDirectoryHandle )
  {
    goto LABEL_7;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = LdrpKnownDllDirectoryHandle;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = Source;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenSection(SectionHandle, 0xDu, &ObjectAttributes);
  UnicodeString = v8;
  if ( v8 < 0 )
  {
    if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_5;
    }
LABEL_7:
    UnicodeString = -1073741515;
    goto LABEL_5;
  }
  UnicodeString = LdrpAllocateUnicodeString(
                    (__int64)Destination,
                    Source->Length + (unsigned int)LdrpKnownDllPath.Length + 2);
  if ( UnicodeString < 0 )
  {
    NtClose(*SectionHandle);
  }
  else
  {
    RtlAppendUnicodeStringToString(Destination, &LdrpKnownDllPath);
    RtlAppendUnicodeToString(Destination, L"\\");
    v10 = (wchar_t *)((char *)Destination->Buffer + Destination->Length);
    RtlAppendUnicodeStringToString(Destination, Source);
    RtlInitUnicodeStringEx(DestinationString, v10);
    UnicodeString = 0;
  }
LABEL_5:
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrmap.c",
    1726LL,
    "LdrpFindKnownDll",
    4,
    "Status: 0x%08lx\n",
    UnicodeString);
  return (unsigned int)UnicodeString;
}
