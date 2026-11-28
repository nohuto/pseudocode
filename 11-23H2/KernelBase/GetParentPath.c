/*
 * XREFs of GetParentPath @ 0x1800F89BA
 * Callers:
 *     DaxLookasideOpenImpl @ 0x1800F8642 (DaxLookasideOpenImpl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetParentPath(HANDLE KeyHandle, PVOID *a2, __int64 a3)
{
  SIZE_T v5; // r8
  NTSTATUS v7; // eax
  __int16 *v8; // rdx
  unsigned int v9; // ebx
  PVOID Heap; // rax
  __int16 v12; // ax
  ULONG Length; // [rsp+48h] [rbp+10h] BYREF

  v5 = 256LL;
  for ( Length = 256; ; v5 = Length )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    *a2 = Heap;
    if ( !Heap )
      return 3221225626LL;
    v7 = NtQueryKey(KeyHandle, KeyNameInformation, Heap, Length, &Length);
    v8 = (__int16 *)*a2;
    v9 = v7;
    if ( v7 >= 0 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
    if ( v9 != -1073741789 && v9 != -2147483643 )
      return v9;
  }
  *(_QWORD *)(a3 + 8) = v8 + 2;
  v12 = *v8;
  *(_WORD *)a3 = *v8;
  *(_WORD *)(a3 + 2) = v12;
  return 0LL;
}
