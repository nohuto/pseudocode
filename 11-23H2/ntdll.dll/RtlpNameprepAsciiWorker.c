/*
 * XREFs of RtlpNameprepAsciiWorker
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIdnToAscii
 *     RtlIdnToNameprepUnicode
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpNameprepAsciiRealWorker
 */

__int64 __fastcall RtlpNameprepAsciiWorker(int a1, unsigned __int16 *a2, int a3, void *a4, LONG *a5, char a6)
{
  WCHAR *Heap; // rsi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rdi
  unsigned int v13; // ebx
  char v15; // [rsp+38h] [rbp-40h]
  char v16; // [rsp+48h] [rbp-30h]

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v11 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x406uLL);
  v12 = v11;
  if ( Heap && v11 )
  {
    v13 = RtlpNameprepAsciiRealWorker(a1, a2, a3, a4, a5, a6, Heap, v15, v11, v16);
LABEL_4:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_5;
  }
  v13 = -1073741801;
  if ( Heap )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( v12 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  }
  return v13;
}
