/*
 * XREFs of sub_1800049D0 @ 0x1800049D0
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_180004A68 @ 0x180004A68 (sub_180004A68.c)
 *     sub_180073084 @ 0x180073084 (sub_180073084.c)
 *     sub_1800730FC @ 0x1800730FC (sub_1800730FC.c)
 */

_WORD *__fastcall sub_1800049D0(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rax
  SIZE_T v6; // rsi
  _WORD *v7; // rax
  _WORD *v8; // rdi
  __int64 v10; // r9
  SIZE_T v11; // r14
  _WORD *Heap; // rax
  SIZE_T v13; // rdx
  SIZE_T v14; // rcx
  _WORD *v15; // rax
  SIZE_T v16; // rax
  char *v17; // rcx
  SIZE_T v18; // r8
  __int64 v19; // rdx
  signed __int64 v20; // r9
  __int16 v21; // ax
  char *v22; // rax

  v3 = -1LL;
  if ( *(_DWORD *)(a2 + 32) == 1 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a1 + 2 * v10) );
    do
      ++v3;
    while ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v3) );
    v11 = 2 * ((int)v3 + (int)v10) + 4;
    Heap = RtlAllocateHeap(a3, 0, v11);
    v8 = Heap;
    if ( Heap )
    {
      sub_1800730FC(Heap, v11, *(_QWORD *)(a2 + 24));
      v13 = v11 >> 1;
      if ( (v11 >> 1) - 1 <= 0x7FFFFFFE )
      {
        v14 = v11 >> 1;
        v15 = v8;
        do
        {
          if ( !*v15 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 );
        v16 = v14 ? v13 - v14 : 0LL;
        if ( v14 )
        {
          v17 = (char *)&v8[v16];
          v18 = v13 - v16;
          if ( v13 != v16 )
          {
            v19 = 2147483646LL;
            v20 = (char *)L" " - v17;
            do
            {
              if ( !v19 )
                break;
              v21 = *(_WORD *)&v17[v20];
              if ( !v21 )
                break;
              *(_WORD *)v17 = v21;
              --v19;
              v17 += 2;
              --v18;
            }
            while ( v18 );
          }
          v22 = v17 - 2;
          if ( v18 )
            v22 = v17;
          *(_WORD *)v22 = 0;
        }
      }
      sub_180073084(v8, v11, a1);
    }
  }
  else
  {
    do
      ++v3;
    while ( *(_WORD *)(a1 + 2 * v3) );
    v6 = 2 * (int)v3 + 2;
    v7 = RtlAllocateHeap(a3, 0, v6);
    v8 = v7;
    if ( v7 )
      sub_180004A68(v7, v6, a1);
  }
  return v8;
}
