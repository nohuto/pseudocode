/*
 * XREFs of RssBuildHeap @ 0x1C0276A90
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C02784A0 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C0276C10 (RssCompareProcessors.c)
 */

void __fastcall RssBuildHeap(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // r14
  unsigned int *v6; // rsi
  unsigned int v7; // r12d
  __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rax
  unsigned int v11; // [rsp+60h] [rbp+18h]

  v3 = 1;
  if ( a3 > 1 )
  {
    v5 = qword_1C0223DD0;
    v6 = (unsigned int *)((char *)qword_1C0223DD0 + 4);
    do
    {
      v7 = *v6;
      v8 = (v3 - 1) >> 1;
      v9 = v3;
      do
      {
        v11 = v5[v8];
        if ( !(unsigned __int8)RssCompareProcessors(v7, v11, qword_1C0223DD8) )
          break;
        v10 = v9;
        v9 = v8;
        v5[v10] = v11;
        v5[v8] = v7;
        v8 = (unsigned int)(v8 - 1) >> 1;
      }
      while ( v9 );
      ++v3;
      ++v6;
    }
    while ( v3 < a3 );
  }
}
