/*
 * XREFs of ?SortGestureConfigArray@@YAHPEAUtagGESTURECONFIG@@H@Z
 * Callers:
 *     SetGestureConfigSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall SortGestureConfigArray(struct tagGESTURECONFIG *a1, int a2)
{
  __int64 v2; // r10
  unsigned int v4; // r8d
  unsigned int v5; // edi
  __int64 v6; // rbx
  struct tagGESTURECONFIG *v8; // rbp
  __int64 v9; // xmm1_8
  DWORD dwBlock; // r13d
  unsigned int v11; // r14d
  __int64 i; // rsi
  __int64 v13; // r15
  __int64 v14; // xmm0_8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct tagGESTURECONFIG *j; // rdx
  __int64 v19; // [rsp+0h] [rbp-38h]

  v2 = a2;
  if ( a2 > 0 )
  {
    v4 = 1;
    if ( (int)(a2 / 9u) > 1 )
    {
      do
      {
        v4 = 3 * v4 + 1;
      }
      while ( (int)v4 < (int)(a2 / 9u) );
    }
    while ( (int)v4 > 0 )
    {
      v5 = v4;
      v6 = v4;
      if ( v4 < (unsigned __int64)a2 )
      {
        v8 = &a1[v4];
        do
        {
          v9 = *(_QWORD *)&v8->dwID;
          dwBlock = v8->dwBlock;
          v11 = v5 - v4;
          v19 = *(_QWORD *)&v8->dwID;
          for ( i = v6 - v4; i >= 0; a1[v15].dwBlock = a1[v13].dwBlock )
          {
            v13 = i;
            if ( a1[i].dwID <= (unsigned int)v19 )
            {
              break;
            }
            v14 = *(_QWORD *)&a1[i].dwID;
            v15 = v4 + i;
            v11 -= v4;
            i -= v4;
            *(_QWORD *)&a1[v15].dwID = v14;
          }
          if ( v5 != v11 + v4 )
          {
            v16 = v4 + i;
            *(_QWORD *)&a1[v16].dwID = v9;
            a1[v16].dwBlock = dwBlock;
          }
          ++v5;
          ++v6;
          ++v8;
        }
        while ( v6 < a2 );
      }
      v4 /= 3u;
    }
    if ( a1->dwID || a2 == 1 )
    {
      if ( (unsigned __int64)a2 <= 1 )
      {
        return 1LL;
      }
      v17 = 1LL;
      for ( j = a1 + 1; j->dwID != j[-1].dwID; ++j )
      {
        if ( ++v17 >= v2 )
        {
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}
