/*
 * XREFs of TxfCompareCachedHandles
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareCachedHandles(_RTL_AVL_TABLE *Table, char *FirstStruct, char *SecondStruct)
{
  unsigned int v3; // ecx
  unsigned int v4; // ebx
  char *v5; // rsi
  char *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // eax

  if ( *(_QWORD *)FirstStruct <= *(_QWORD *)SecondStruct )
  {
    if ( *(_QWORD *)FirstStruct < *(_QWORD *)SecondStruct )
    {
      return 0LL;
    }
    v3 = *((unsigned __int16 *)SecondStruct + 13);
    v4 = *((unsigned __int16 *)FirstStruct + 13);
    if ( !((unsigned __int16)v4 | (unsigned __int16)v3) )
    {
      return 2LL;
    }
    if ( v4 <= v3 )
    {
      if ( v4 >= v3 )
      {
        v5 = FirstStruct + 28;
        if ( FirstStruct[24] < 0 )
        {
          v5 = (char *)*((_QWORD *)FirstStruct + 4);
        }
        v6 = SecondStruct + 28;
        if ( SecondStruct[24] < 0 )
        {
          v6 = (char *)*((_QWORD *)SecondStruct + 4);
        }
        v7 = 2 * v4;
        v8 = RtlCompareMemory(v5, v6, v7);
        if ( v8 != v7 )
        {
          return *(_WORD *)&v5[2 * ((unsigned __int64)v8 >> 1)] > *(_WORD *)&v6[2 * ((unsigned __int64)v8 >> 1)];
        }
        return 2LL;
      }
      return 0LL;
    }
  }
  return 1LL;
}
