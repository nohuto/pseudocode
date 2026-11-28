/*
 * XREFs of sub_1800D836C @ 0x1800D836C
 * Callers:
 *     sub_1800BC10C @ 0x1800BC10C (sub_1800BC10C.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800D82C4 @ 0x1800D82C4 (sub_1800D82C4.c)
 *     sub_1800E3158 @ 0x1800E3158 (sub_1800E3158.c)
 */

BOOLEAN __fastcall sub_1800D836C(_QWORD *a1)
{
  BOOLEAN result; // al
  unsigned __int64 *v3; // rsi
  unsigned __int64 i; // rbx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax

  result = sub_1800E3158(a1, 16405LL);
  v3 = a1 + 3;
  if ( a1[1] )
  {
    for ( i = 0LL; i < *v3; ++i )
      sub_1800D82C4((_QWORD *)(a1[1] + 8 * i));
    v5 = (void *)a1[1];
    ProcessHeap = GetProcessHeap();
    result = RtlFreeHeap(ProcessHeap, 0, v5);
    a1[1] = 0LL;
  }
  a1[2] = 0LL;
  *v3 = 0LL;
  return result;
}
