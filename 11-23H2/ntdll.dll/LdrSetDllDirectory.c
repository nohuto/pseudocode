/*
 * XREFs of LdrSetDllDirectory
 * Callers:
 *     LdrpInitializePolicy
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlCreateUnicodeString
 *     RtlFreeHeap
 *     RtlFreeUnicodeString
 *     RtlpInvalidatePathCache
 *     RtlReleaseSRWLockExclusive
 *     wcschr
 */

NTSTATUS LdrSetDllDirectory(PCUNICODE_STRING PathName)
{
  wchar_t *Buffer; // rcx
  void *v3; // rdi
  void *v4; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  if ( (LdrpPolicyBits & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = PathName->Buffer;
  if ( Buffer )
  {
    if ( !wcschr(Buffer, 0x3Bu) )
    {
      if ( !RtlCreateUnicodeString(&DestinationString, PathName->Buffer) )
      {
        return STATUS_NO_MEMORY;
      }
      goto LABEL_5;
    }
    return STATUS_INVALID_PARAMETER;
  }
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
LABEL_5:
  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  UnicodeString = LdrpDllDirectory;
  LdrpDllDirectory = DestinationString;
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
  v3 = (void *)RtlpInvalidatePathCache(&RtlpDllSearchPath);
  v4 = (void *)RtlpInvalidatePathCache(&RtlpDllSearchPathWithOptions);
  RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
  RtlFreeUnicodeString(&UnicodeString);
  if ( v3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  return STATUS_WAIT_1;
}
