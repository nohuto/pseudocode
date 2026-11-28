/*
 * XREFs of EnumClassKey @ 0x1800811E8
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     ClassKeyCountSubKeys @ 0x1800F80E8 (ClassKeyCountSubKeys.c)
 *     EnumStateChooseNext @ 0x18017BD8C (EnumStateChooseNext.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EnumClassKey(HANDLE KeyHandle, __int64 a2)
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
