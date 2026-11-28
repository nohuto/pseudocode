/*
 * XREFs of RssHeapRemove @ 0x1C0276ED4
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C02784A0 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C0276C10 (RssCompareProcessors.c)
 */

__int64 __fastcall RssHeapRemove(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rsi
  unsigned int v5; // r13d
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  unsigned int v9; // ebp
  PVOID v10; // r8
  __int64 v11; // rbp
  unsigned int v12; // r12d
  __int64 v13; // rcx

  v3 = qword_1C0223DD0;
  v4 = (unsigned int)(a3 - 1);
  v5 = 0;
  v6 = *(_DWORD *)qword_1C0223DD0;
  v7 = *((_DWORD *)qword_1C0223DD0 + v4);
  v8 = 1;
  *(_DWORD *)qword_1C0223DD0 = v7;
  v9 = 2;
  if ( (unsigned int)v4 > 1 )
  {
    v10 = qword_1C0223DD8;
    do
    {
      if ( v9 < (unsigned int)v4 && RssCompareProcessors(v3[v9], v3[v8], (__int64)v10) )
        v8 = v9;
      v11 = v8;
      v12 = v3[v8];
      if ( !RssCompareProcessors(v12, v7, (__int64)v10) )
        break;
      v13 = v5;
      v5 = v8;
      v3[v13] = v12;
      LODWORD(v13) = 2 * v8;
      v8 = 2 * v8 + 1;
      v3[v11] = v7;
      v9 = v13 + 2;
    }
    while ( v8 < (unsigned int)v4 );
  }
  return v6;
}
