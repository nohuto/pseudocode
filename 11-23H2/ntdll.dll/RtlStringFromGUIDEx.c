/*
 * XREFs of RtlStringFromGUIDEx
 * Callers:
 *     RtlpConstructCrossVmObjectPath
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlStringFromGUID
 * Callees:
 *     NtdllpAllocateStringRoutine
 *     swprintf_s
 */

NTSTATUS RtlStringFromGUIDEx(PGUID Guid, PUNICODE_STRING GuidString, BOOLEAN AllocateGuidString)
{
  wchar_t *StringRoutine; // rax
  unsigned __int64 MaximumLength; // rdx

  if ( AllocateGuidString )
  {
    GuidString->MaximumLength = 78;
    StringRoutine = (wchar_t *)NtdllpAllocateStringRoutine(0x4EuLL);
    GuidString->Buffer = StringRoutine;
    if ( StringRoutine )
    {
LABEL_3:
      MaximumLength = GuidString->MaximumLength;
      GuidString->Length = 76;
      swprintf_s(
        GuidString->Buffer,
        MaximumLength >> 1,
        L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
        Guid->Data1,
        Guid->Data2,
        Guid->Data3,
        Guid->Data4[0],
        Guid->Data4[1],
        Guid->Data4[2],
        Guid->Data4[3],
        Guid->Data4[4],
        Guid->Data4[5],
        Guid->Data4[6],
        Guid->Data4[7]);
      return 0;
    }
    return STATUS_NO_MEMORY;
  }
  else
  {
    if ( GuidString->MaximumLength >= 0x4Eu )
    {
      goto LABEL_3;
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
}
