/*
 * XREFs of RtlpAddIntersectingRanges
 * Callers:
 *     RtlpAddRange
 * Callees:
 *     RtlpAddToMergedRange
 *     RtlpCopyRangeListEntry
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlpAddIntersectingRanges(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r10
  __int64 v7; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  _QWORD *v13; // rdx
  _DWORD **v14; // rcx
  unsigned __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  bool v20; // cf
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 *i; // rdx
  __int64 v25; // r8
  _QWORD *v26; // rcx
  __int64 v27; // rbp
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rcx

  v4 = *(_BYTE *)(a3 + 33) & 1;
  v7 = a2;
  if ( (a4 & 1) == 0 && a1 != (_QWORD *)(a2 + 40) )
  {
    v15 = *(_QWORD *)(a3 + 8);
    do
    {
      if ( v15 < *(_QWORD *)a2 )
      {
        break;
      }
      if ( (*(_BYTE *)(a2 + 34) & 1) != 0 )
      {
        v16 = *(_QWORD *)(a2 + 16);
        v17 = v16 - 40;
        if ( a2 + 16 != v16 )
        {
          v18 = *(_QWORD *)a3;
          do
          {
            v19 = *(_QWORD *)v17;
            v20 = v18 < *(_QWORD *)v17;
            if ( v18 > *(_QWORD *)v17 )
            {
              if ( *(_QWORD *)(v17 + 8) < v18 )
              {
                goto LABEL_25;
              }
              v20 = v18 < v19;
            }
            if ( (!v20 || v15 >= v19) && (!v4 || (*(_BYTE *)(v17 + 33) & 1) == 0) )
            {
              return 3221226114LL;
            }
LABEL_25:
            v21 = *(_QWORD *)(v17 + 40);
            v17 = v21 - 40;
          }
          while ( a2 + 16 != v21 );
        }
      }
      else if ( !v4 || (*(_BYTE *)(a2 + 33) & 1) == 0 )
      {
        return 3221226114LL;
      }
      v22 = *(_QWORD **)(a2 + 40);
      a2 = (__int64)(v22 - 5);
    }
    while ( a1 != v22 );
  }
  if ( (*(_BYTE *)(v7 + 34) & 1) == 0 )
  {
    v13 = RtlpCopyRangeListEntry(v7);
    if ( !v13 )
    {
      return 3221225626LL;
    }
    v14 = (_DWORD **)(v7 + 16);
    if ( (*(_BYTE *)(v7 + 33) & 0x10) != 0 )
    {
      --**v14;
      *(_BYTE *)(v7 + 33) &= ~0x10u;
    }
    *(_WORD *)(v7 + 34) = 1;
    v13[5] = v14;
    v13[6] = v14;
    *(_QWORD *)(v7 + 24) = v13 + 5;
    *v14 = v13 + 5;
  }
  v9 = *(_QWORD **)(v7 + 40);
  v10 = v9 - 5;
  while ( 1 )
  {
    v11 = *v9 - 40LL;
    if ( a1 == v9 || *(_QWORD *)(a3 + 8) < *v10 )
    {
      return RtlpAddToMergedRange(v7, (__int64 *)a3, a4);
    }
    if ( (*((_BYTE *)v10 + 34) & 1) != 0 )
    {
      v23 = (_QWORD *)v10[2];
      for ( i = v23 - 5; ; i = (__int64 *)v27 )
      {
        v27 = *v23 - 40LL;
        if ( v10 + 2 == v23 )
        {
          break;
        }
        v25 = *v23;
        if ( *(_QWORD **)(*v23 + 8LL) != v23 )
        {
          goto LABEL_45;
        }
        v26 = (_QWORD *)v23[1];
        if ( (_QWORD *)*v26 != v23 )
        {
          goto LABEL_45;
        }
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        RtlpAddToMergedRange(v7, i, a4);
        v23 = (_QWORD *)(v27 + 40);
      }
      v28 = v10[5];
      if ( *(_QWORD **)(v28 + 8) != v10 + 5 || (v29 = (_QWORD *)v10[6], (_QWORD *)*v29 != v10 + 5) )
      {
LABEL_45:
        __fastfail(3u);
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      RtlpFreeRangeListEntry(v10);
    }
    else
    {
      v30 = v10[5];
      if ( *(_QWORD **)(v30 + 8) != v10 + 5 )
      {
        goto LABEL_45;
      }
      v31 = (_QWORD *)v10[6];
      if ( (_QWORD *)*v31 != v10 + 5 )
      {
        goto LABEL_45;
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      RtlpAddToMergedRange(v7, v10, a4);
    }
    v10 = (_QWORD *)v11;
    v9 = (_QWORD *)(v11 + 40);
  }
}
