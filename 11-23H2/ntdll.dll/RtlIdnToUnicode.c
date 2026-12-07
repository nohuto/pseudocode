/*
 * XREFs of RtlIdnToUnicode
 * Callers:
 *     RtlCanonicalizeDomainName
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpIdnToUnicodeWorker
 */

NTSTATUS RtlIdnToUnicode(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  PVOID Heap; // rax
  void *v10; // rdi
  NTSTATUS v11; // ebx
  BOOLEAN v13; // [rsp+30h] [rbp-18h]

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v10 = Heap;
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
  v11 = RtlpIdnToUnicodeWorker(
          Flags,
          (wchar_t *)SourceString,
          SourceStringLength,
          DestinationString,
          DestinationStringLength,
          Heap,
          v13);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return v11;
}
