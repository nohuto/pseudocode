/*
 * XREFs of TxfCompareCachedHandles @ 0x1C0280C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareCachedHandles(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  unsigned int v3; // ecx
  unsigned int v4; // ebx
  char *v5; // rsi
  char *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // eax

  if ( *(_QWORD *)a2 <= *(_QWORD *)a3 )
  {
    if ( *(_QWORD *)a2 < *(_QWORD *)a3 )
      return 0LL;
    v3 = *((unsigned __int16 *)a3 + 13);
    v4 = *((unsigned __int16 *)a2 + 13);
    if ( !((unsigned __int16)v4 | (unsigned __int16)v3) )
      return 2LL;
    if ( v4 <= v3 )
    {
      if ( v4 >= v3 )
      {
        v5 = a2 + 28;
        if ( a2[24] < 0 )
          v5 = (char *)*((_QWORD *)a2 + 4);
        v6 = a3 + 28;
        if ( a3[24] < 0 )
          v6 = (char *)*((_QWORD *)a3 + 4);
        v7 = 2 * v4;
        v8 = RtlCompareMemory(v5, v6, v7);
        if ( v8 != v7 )
          return *(_WORD *)&v5[2 * ((unsigned __int64)v8 >> 1)] > *(_WORD *)&v6[2 * ((unsigned __int64)v8 >> 1)];
        return 2LL;
      }
      return 0LL;
    }
  }
  return 1LL;
}
