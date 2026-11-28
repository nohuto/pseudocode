/*
 * XREFs of sub_180079E1C @ 0x180079E1C
 * Callers:
 *     sub_180079DC4 @ 0x180079DC4 (sub_180079DC4.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

char __fastcall sub_180079E1C(_QWORD *a1)
{
  char result; // al
  _QWORD *v3; // rbp
  _QWORD *v4; // rsi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax

  result = sub_180041CE4();
  if ( !result )
  {
    v3 = a1 + 10;
    while ( a1 != v3 )
    {
      v4 = (_QWORD *)*a1;
      while ( v4 )
      {
        v5 = v4;
        v4 = (_QWORD *)v4[1];
        ProcessHeap = GetProcessHeap();
        result = RtlFreeHeap(ProcessHeap, 0, v5);
      }
      *a1++ = 0LL;
    }
  }
  return result;
}
