/*
 * XREFs of sub_1800F03A8 @ 0x1800F03A8
 * Callers:
 *     sub_1800EA0C4 @ 0x1800EA0C4 (sub_1800EA0C4.c)
 *     sub_1800ECEEC @ 0x1800ECEEC (sub_1800ECEEC.c)
 *     sub_1800ED000 @ 0x1800ED000 (sub_1800ED000.c)
 *     sub_1800ED0D0 @ 0x1800ED0D0 (sub_1800ED0D0.c)
 *     sub_1800ED154 @ 0x1800ED154 (sub_1800ED154.c)
 *     sub_1800ED22C @ 0x1800ED22C (sub_1800ED22C.c)
 *     sub_1800ED304 @ 0x1800ED304 (sub_1800ED304.c)
 *     sub_1800ED468 @ 0x1800ED468 (sub_1800ED468.c)
 *     sub_1800ED518 @ 0x1800ED518 (sub_1800ED518.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_1800F22E0 @ 0x1800F22E0 (sub_1800F22E0.c)
 */

char __fastcall sub_1800F03A8(__int64 a1, unsigned __int64 a2)
{
  void *v2; // rdi
  SIZE_T v4; // rbp
  HANDLE v5; // rax
  char *v6; // rax
  char *Heap; // rdi
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v10; // r14
  char result; // al
  char v12; // [rsp+40h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+44h] [rbp+Ch]

  v2 = *(void **)(a1 + 2064);
  if ( *(_QWORD *)(a1 + 2080) - (_QWORD)v2 > a2 )
    a2 = *(_QWORD *)(a1 + 2080) - (_QWORD)v2;
  v4 = 2 * a2;
  if ( *(_QWORD *)a1 )
  {
    ProcessHeap = GetProcessHeap();
    Heap = (char *)RtlReAllocateHeap(ProcessHeap, 8u, v2, v4);
    if ( Heap )
    {
      *(_QWORD *)a1 = 0LL;
      v8 = 0LL;
      goto LABEL_8;
    }
LABEL_11:
    *(_BYTE *)(a1 + 8) = 1;
    return 0;
  }
  v5 = GetProcessHeap();
  v6 = (char *)RtlAllocateHeap(v5, 8u, v4);
  Heap = v6;
  if ( !v6 )
    goto LABEL_11;
  sub_1800F22E0(v6, v4, a1 + 9, 2048LL);
  v8 = *(void **)a1;
LABEL_8:
  v10 = *(_QWORD *)(a1 + 2072) - *(_QWORD *)(a1 + 2064);
  if ( v8 )
  {
    v12 = 0;
    LastError = GetLastError();
    sub_18008A718(v8);
    sub_180068348((__int64)&v12);
  }
  *(_QWORD *)a1 = Heap;
  *(_QWORD *)(a1 + 2072) = &Heap[v10];
  *(_QWORD *)(a1 + 2080) = &Heap[v4];
  result = 1;
  *(_QWORD *)(a1 + 2064) = Heap;
  return result;
}
