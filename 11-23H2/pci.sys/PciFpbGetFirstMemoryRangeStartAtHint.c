/*
 * XREFs of PciFpbGetFirstMemoryRangeStartAtHint
 * Callers:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 * Callees:
 *     PciFpbGetNextMemoryRange
 */

char __fastcall PciFpbGetFirstMemoryRangeStartAtHint(_QWORD *a1, unsigned __int64 a2, __int64 **a3, char a4)
{
  _QWORD *v4; // r10
  __int64 **v5; // r11
  _QWORD *v7; // rax
  __int64 *v9; // rdx
  __int64 *v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_QWORD *)*a1;
  v5 = a3;
  if ( a4 )
  {
    if ( v4 != a1 )
    {
      v9 = (__int64 *)a1[1];
      v10 = v9;
      while ( v9 )
      {
        if ( a2 <= v9[4] )
        {
          *v5 = v9;
          return 1;
        }
        PciFpbGetNextMemoryRange((__int64)a1, v9, &v10, 1);
        v9 = v10;
      }
    }
    return 0;
  }
  if ( v4 == a1 )
  {
    v4 = 0LL;
  }
  if ( !v4 )
  {
    return 0;
  }
  v7 = v4;
  while ( a2 > v7[4] )
  {
    v4 = (_QWORD *)*v4;
    if ( v4 == a1 )
    {
      v4 = 0LL;
    }
    v7 = v4;
    if ( !v4 )
    {
      return 0;
    }
  }
  *a3 = v4;
  return 1;
}
