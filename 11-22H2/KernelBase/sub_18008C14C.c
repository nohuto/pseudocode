/*
 * XREFs of sub_18008C14C @ 0x18008C14C
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18008BDA0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_18008C14C(HANDLE Handle, const void ***a2)
{
  const void **Heap; // rbx
  ULONG v5; // edi
  int v6; // eax
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF

  Heap = 0LL;
  v5 = 536;
  do
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v5);
    if ( !Heap )
    {
      v6 = -1073741670;
      goto LABEL_9;
    }
    v6 = NtQueryObject(Handle, ObjectNameInformation, Heap, v5, &ReturnLength);
    v5 = ReturnLength;
  }
  while ( v6 == -2147483643 );
  if ( v6 >= 0 )
  {
    ReturnLength = *(unsigned __int16 *)Heap;
    memmove(Heap, Heap[1], ReturnLength);
    result = 1LL;
    v8 = (unsigned __int64)ReturnLength >> 1;
    *a2 = Heap;
    *((_WORD *)Heap + v8) = 0;
    return result;
  }
LABEL_9:
  sub_18002BF60(v6);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return 0LL;
}
