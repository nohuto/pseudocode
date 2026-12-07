/*
 * XREFs of RtlInvertRangeListEx
 * Callers:
 *     ArbInitializeRangeList
 *     RtlInvertRangeList
 * Callees:
 *     RtlAddRange
 */

__int64 __fastcall RtlInvertRangeListEx(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // ebx
  unsigned __int64 v10; // rdx
  unsigned __int64 *v11; // rsi
  unsigned __int64 v12; // rax
  int v13; // eax
  __int64 result; // rax

  v6 = 0;
  v10 = 0LL;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    return RtlAddRange(a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL, a3, 0, a4, a5);
  }
  v11 = (unsigned __int64 *)(*(_QWORD *)a2 - 40LL);
  if ( a2 == *(_QWORD *)a2 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( *v11 > v10 )
    {
      result = RtlAddRange(a1, v10, *v11 - 1, a3, 0, a4, a5);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    v12 = v11[5];
    v10 = v11[1] + 1;
    v11 = (unsigned __int64 *)(v12 - 40);
    if ( a2 == v12 )
    {
      if ( !v10 )
      {
        return 0LL;
      }
      v13 = RtlAddRange(a1, v10, 0xFFFFFFFFFFFFFFFFuLL, a3, 0, a4, a5);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      return v6;
    }
  }
  return result;
}
