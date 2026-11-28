/*
 * XREFs of RssBuildHeap @ 0x1C01C053C
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C026D77C (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C01C05FC (RssCompareProcessors.c)
 */

__int64 __fastcall RssBuildHeap(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  bool v5; // cc
  unsigned __int8 v6; // bl
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rsi
  char *v10; // rdi
  char v11; // r15
  unsigned __int8 v12; // bp
  __int64 v13; // rdx
  unsigned __int8 v14; // r14
  char v15; // r13
  __int64 v16; // rax
  char v17; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = a4 <= 1u;
  v6 = 1;
  v7 = a3;
  v17 = 1;
  v8 = a2;
  v9 = a1;
  if ( !v5 )
  {
    v10 = (char *)(a1 + 1);
    do
    {
      v11 = *v10;
      v12 = v6;
      v13 = (unsigned int)((v6 - 1) >> 31);
      LODWORD(v13) = (v6 - 1) % 2;
      v14 = (v6 - 1) / 2;
      do
      {
        LOBYTE(a1) = v11;
        v15 = *(_BYTE *)(v14 + v9);
        LOBYTE(v13) = v15;
        result = RssCompareProcessors(a1, v13, v8, v7);
        if ( !(_BYTE)result )
          break;
        v16 = v12;
        v12 = v14;
        *(_BYTE *)(v16 + v9) = v15;
        *(_BYTE *)(v14 + v9) = v11;
        v13 = (unsigned int)((v14 - 1) >> 31);
        LODWORD(v13) = (v14 - 1) % 2;
        result = (unsigned int)((v14 - 1) / 2);
        v14 = (v14 - 1) / 2;
      }
      while ( v12 );
      ++v10;
      v6 = v17 + 1;
      v17 = v6;
    }
    while ( v6 < a4 );
  }
  return result;
}
