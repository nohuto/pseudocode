/*
 * XREFs of sub_1800FFC18 @ 0x1800FFC18
 * Callers:
 *     sub_1800FFD12 @ 0x1800FFD12 (sub_1800FFD12.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FFC18(PUNICODE_STRING UnicodeString)
{
  ULONG v1; // eax
  PSID *Heap; // rdi
  NTSTATUS v4; // ebx
  ULONG TokenInformationLength; // [rsp+48h] [rbp+10h] BYREF

  v1 = 64;
  for ( TokenInformationLength = 64; ; v1 = TokenInformationLength )
  {
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    if ( !Heap )
      break;
    v4 = NtQueryInformationToken(
           (HANDLE)0xFFFFFFFFFFFFFFFALL,
           TokenUser,
           Heap,
           TokenInformationLength,
           &TokenInformationLength);
    if ( v4 >= 0 )
    {
      v4 = RtlConvertSidToUnicodeString(UnicodeString, *Heap, 1u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)v4;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v4 != -1073741789 )
      return (unsigned int)v4;
  }
  return 3221225626LL;
}
