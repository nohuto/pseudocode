/*
 * XREFs of sub_1800812F8 @ 0x1800812F8
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_1800FF7B8 @ 0x1800FF7B8 (sub_1800FF7B8.c)
 *     sub_1801833DC @ 0x1801833DC (sub_1801833DC.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1800812F8(HANDLE KeyHandle, __int64 a2)
{
  PVOID Heap; // rbx
  ULONG *ResultLength; // rsi
  NTSTATUS result; // eax

  Heap = (PVOID)(a2 + 24);
  ResultLength = (ULONG *)(a2 + 8);
  result = NtEnumerateKey(
             KeyHandle,
             *(_DWORD *)(a2 + 12),
             KeyNodeInformation,
             (PVOID)(a2 + 24),
             0x120u,
             (PULONG)(a2 + 8));
  if ( result == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *ResultLength);
    if ( !Heap )
      return -1073741801;
    result = NtEnumerateKey(KeyHandle, *(_DWORD *)(a2 + 12), KeyNodeInformation, Heap, *ResultLength, ResultLength);
  }
  if ( result >= 0 )
  {
    *(_QWORD *)a2 = Heap;
    return 0;
  }
  return result;
}
