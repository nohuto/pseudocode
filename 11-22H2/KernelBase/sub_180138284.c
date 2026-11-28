/*
 * XREFs of sub_180138284 @ 0x180138284
 * Callers:
 *     sub_1801381EC @ 0x1801381EC (sub_1801381EC.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1801387A8 @ 0x1801387A8 (sub_1801387A8.c)
 */

void __fastcall sub_180138284(char **a1)
{
  char **v1; // rbp
  char **v2; // rdi
  char *v3; // rsi
  char *v4; // rbx
  HANDLE ProcessHeap; // rax

  v1 = a1 + 10;
  v2 = a1;
  do
  {
    v3 = *v2;
    while ( v3 )
    {
      v4 = v3;
      v3 = (char *)*((_QWORD *)v3 + 1);
      sub_1801387A8(v4 + 16);
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v4);
    }
    *v2++ = 0LL;
  }
  while ( v2 != v1 );
}
