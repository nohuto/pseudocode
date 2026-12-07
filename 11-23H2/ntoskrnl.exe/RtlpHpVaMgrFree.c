/*
 * XREFs of RtlpHpVaMgrFree
 * Callers:
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     RtlpHpVaMgrRangeCoalesce
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall RtlpHpVaMgrFree(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // r9
  unsigned __int16 v4; // r11
  __int64 v5; // rdx
  BOOLEAN v6; // r8
  __int64 v7; // rax

  v3 = RtlpHpVaMgrRangeCoalesce(a1, a2);
  v4 = *(_WORD *)(v3 + 24);
  if ( v4 != *(_WORD *)(a1 + 40) )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && v5 )
    {
      v5 ^= a1 + 8;
    }
    v6 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        if ( v4 >= *(_WORD *)(v5 + 24) )
        {
          v7 = *(_QWORD *)(v5 + 8);
          if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
          {
            if ( !v7 )
            {
              goto LABEL_14;
            }
            v7 ^= v5;
          }
          if ( !v7 )
          {
LABEL_14:
            v6 = 1;
            break;
          }
        }
        else
        {
          v7 = *(_QWORD *)v5;
          if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
          {
            if ( !v7 )
            {
              break;
            }
            v7 ^= v5;
          }
          if ( !v7 )
          {
            break;
          }
        }
        v5 = v7;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 8), (PRTL_BALANCED_NODE)v5, v6, (PRTL_BALANCED_NODE)v3);
    return 0LL;
  }
  return v3;
}
