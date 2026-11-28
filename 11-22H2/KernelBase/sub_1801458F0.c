/*
 * XREFs of sub_1801458F0 @ 0x1801458F0
 * Callers:
 *     sub_180145B70 @ 0x180145B70 (sub_180145B70.c)
 * Callees:
 *     <none>
 */

char sub_1801458F0()
{
  char *v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // r8
  _QWORD *v4; // rbx

  v0 = (char *)qword_180383600;
  if ( qword_180383600 )
  {
    v1 = 0LL;
    v2 = 128LL;
    do
    {
      v3 = *(_QWORD **)&v0[v1];
      if ( v3 )
      {
        do
        {
          v4 = (_QWORD *)v3[12];
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = v4;
        }
        while ( v4 );
        v0 = (char *)qword_180383600;
      }
      v1 += 8LL;
      --v2;
    }
    while ( v2 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_180383600);
    qword_180383600 = 0LL;
  }
  return (char)v0;
}
