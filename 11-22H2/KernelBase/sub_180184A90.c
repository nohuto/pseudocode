/*
 * XREFs of sub_180184A90 @ 0x180184A90
 * Callers:
 *     sub_180031C30 @ 0x180031C30 (sub_180031C30.c)
 *     sub_180183EA4 @ 0x180183EA4 (sub_180183EA4.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180184A90(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS a2,
        PVOID *a3,
        ULONG a4,
        int a5,
        unsigned __int16 a6)
{
  NTSTATUS result; // eax
  ULONG v9; // edi
  PVOID Heap; // rax
  ULONG Size[6]; // [rsp+30h] [rbp-18h] BYREF

  result = NtQueryKey(KeyHandle, a2, *a3, a4, Size);
  if ( result == -2147483643 && (!a5 || a6 >= (unsigned __int64)*((unsigned int *)*a3 + 4) + 2) )
  {
    v9 = Size[0];
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size[0]);
    *a3 = Heap;
    if ( Heap )
      return NtQueryKey(KeyHandle, KeyFullInformation, Heap, v9, Size);
    else
      return -1073741801;
  }
  return result;
}
