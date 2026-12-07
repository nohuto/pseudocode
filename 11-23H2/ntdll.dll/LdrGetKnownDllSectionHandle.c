/*
 * XREFs of LdrGetKnownDllSectionHandle
 * Callers:
 *     <none>
 * Callees:
 *     LdrpLogInternal
 *     NtOpenSection
 *     RtlInitUnicodeStringEx
 */

NTSTATUS LdrGetKnownDllSectionHandle(PCWSTR DllName, BOOLEAN KnownDlls32, PHANDLE SectionHandle)
{
  HANDLE v6; // rdi
  int inited; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrapi.c",
    4729LL,
    "LdrGetKnownDllSectionHandle",
    3,
    "DLL name: %ws\n",
    DllName);
  if ( KnownDlls32 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = LdrpKnownDllDirectoryHandle;
  if ( LdrpKnownDllDirectoryHandle )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, DllName);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      inited = NtOpenSection(SectionHandle, 0xDu, &ObjectAttributes);
    }
  }
  else
  {
    inited = -1073741816;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrapi.c",
    4760LL,
    "LdrGetKnownDllSectionHandle",
    4,
    "Status: 0x%08lx\n",
    inited);
  return inited;
}
