/*
 * XREFs of RtlCopySecurityDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlpQuerySecurityDescriptor
 */

NTSTATUS RtlCopySecurityDescriptor(
        PSECURITY_DESCRIPTOR InputSecurityDescriptor,
        PSECURITY_DESCRIPTOR *OutputSecurityDescriptor)
{
  unsigned int v4; // esi
  PVOID Heap; // rax
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp-18h] BYREF
  __int64 v10; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+A0h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+A8h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+40h] BYREF

  RtlpQuerySecurityDescriptor((__int64)InputSecurityDescriptor, &v10, &v12, &v9, &v11, &v8, &v13, &v7, &v14);
  v4 = v13 + v11 + v12 + v14 + 20;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v4);
  *OutputSecurityDescriptor = Heap;
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(Heap, InputSecurityDescriptor, v4);
  return 0;
}
