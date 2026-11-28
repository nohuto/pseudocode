/*
 * XREFs of sub_180175938 @ 0x180175938
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180175938(PCWCH UnicodeString, PVOID *a2, ULONG *a3)
{
  __int64 v6; // rax
  ULONG v7; // eax
  ULONG v8; // eax
  PVOID Heap; // rax
  ULONG ResultSize; // [rsp+40h] [rbp+8h] BYREF

  if ( !UnicodeString || !a3 )
    return -1073741811;
  v6 = -1LL;
  do
    ++v6;
  while ( UnicodeString[v6] );
  v7 = v6 + 1;
  ResultSize = v7;
  if ( *a3 < v7 )
  {
    if ( *a2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
      v7 = ResultSize;
      *a2 = 0LL;
    }
    v8 = v7 + 16;
    *a3 = v8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v8);
    *a2 = Heap;
    if ( !Heap )
      return -1073741801;
    v7 = ResultSize;
  }
  if ( !*a2 )
    return -1073741801;
  return RtlUnicodeToMultiByteN((PCHAR)*a2, *a3, &ResultSize, UnicodeString, 2 * v7);
}
