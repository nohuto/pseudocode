/*
 * XREFs of GetSubKeyCount @ 0x180053598
 * Callers:
 *     EnumStateInit @ 0x180050848 (EnumStateInit.c)
 *     ClassKeyCountSubKeys @ 0x1800530F8 (ClassKeyCountSubKeys.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall GetSubKeyCount(HANDLE KeyHandle, _DWORD *a2)
{
  _DWORD *Heap; // rbx
  NTSTATUS result; // eax
  ULONG v6; // edi
  SIZE_T Size; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[40]; // [rsp+38h] [rbp-50h] BYREF

  *a2 = 0;
  LODWORD(Size) = 0;
  Heap = v8;
  result = NtQueryKey(KeyHandle, KeyCachedInformation, v8, 0x28u, (PULONG)&Size);
  if ( result == -2147483643 )
  {
    v6 = Size;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( !Heap )
      return -1073741801;
    result = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v6, (PULONG)&Size);
  }
  if ( result >= 0 )
    *a2 = Heap[3];
  return result;
}
