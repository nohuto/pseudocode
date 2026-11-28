/*
 * XREFs of sub_1800D80F8 @ 0x1800D80F8
 * Callers:
 *     sub_1800BC0B8 @ 0x1800BC0B8 (sub_1800BC0B8.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800D82F0 @ 0x1800D82F0 (sub_1800D82F0.c)
 *     sub_1800D8540 @ 0x1800D8540 (sub_1800D8540.c)
 */

BOOLEAN __fastcall sub_1800D80F8(_QWORD *a1)
{
  BOOLEAN result; // al
  unsigned __int64 *v3; // rsi
  unsigned __int64 i; // rbx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax

  result = sub_1800D8540(a1 + 4);
  v3 = a1 + 3;
  if ( a1[1] )
  {
    for ( i = 0LL; i < *v3; ++i )
      sub_1800D82F0(a1[1] + 8 * i);
    v5 = (void *)a1[1];
    ProcessHeap = GetProcessHeap();
    result = RtlFreeHeap(ProcessHeap, 0, v5);
    a1[1] = 0LL;
  }
  a1[2] = 0LL;
  *v3 = 0LL;
  return result;
}
