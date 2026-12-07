/*
 * XREFs of SdbGetDatabaseMatchEx
 * Callers:
 *     KsepDbCacheReadDeviceInternal
 *     KsepDbGetDriverShimsInternal
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstStringIndexedTag
 *     SdbFindNextStringIndexedTag
 *     SdbpCheckKObject
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstTagWithoutIndex
 *     SdbpFindFirstWildcardTagWithoutIndex
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextTagWithoutIndex
 *     SdbpFindNextWildcardTagWithoutIndex
 *     SdbTagIDToTagRef
 *     wcsrchr
 */

__int64 __fastcall SdbGetDatabaseMatchEx(
        __int64 a1,
        int a2,
        const wchar_t *a3,
        __int64 a4,
        wchar_t *a5,
        wchar_t *a6,
        __int64 *a7)
{
  __int16 v9; // r15
  const WCHAR *v10; // r12
  wchar_t *v11; // rax
  wchar_t *v12; // rbx
  _RTL_RUN_ONCE *v13; // rsi
  __int64 *v14; // r13
  _RTL_RUN_ONCE *v15; // rsi
  unsigned int k; // eax
  unsigned int v17; // r14d
  unsigned int m; // eax
  unsigned int v19; // ebx
  unsigned int i; // eax
  unsigned int v22; // r14d
  unsigned int j; // eax
  __int64 v24; // r8
  unsigned int v25; // r14d
  __int64 v26[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v27; // [rsp+50h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-10h]
  unsigned int v29; // [rsp+A8h] [rbp+38h] BYREF

  v28 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    v9 = 28698;
    v10 = 0LL;
  }
  else
  {
    v9 = 28700;
    v10 = a3;
    v11 = wcsrchr(a3, 0x5Cu);
    if ( v11 )
    {
      v12 = v11 + 1;
      goto LABEL_4;
    }
  }
  v12 = (wchar_t *)a3;
LABEL_4:
  v29 = 0;
  v13 = *(_RTL_RUN_ONCE **)(a1 + 16);
  v14 = a7;
  if ( v13 )
  {
    for ( i = SdbpFindFirstTagWithoutIndex(v13, v9, 24577, v12, (__int64)v26);
          ;
          i = SdbpFindNextTagWithoutIndex(v13, (__int64)v26) )
    {
      v22 = i;
      if ( !i )
      {
        for ( j = SdbpFindFirstWildcardTagWithoutIndex(v13, v9, 24587, v12, (__int64)v26);
              ;
              j = SdbpFindNextWildcardTagWithoutIndex(v13, (__int64)v26) )
        {
          v25 = j;
          if ( !j )
          {
            break;
          }
          if ( (unsigned int)SdbpCheckKObject(a1, v13, j, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v14) )
          {
            if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v13, v25, &v29) )
            {
              return v29;
            }
            v24 = 6490LL;
            goto LABEL_33;
          }
        }
        goto LABEL_5;
      }
      if ( (unsigned int)SdbpCheckKObject(a1, v13, i, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v14) )
      {
        break;
      }
    }
    if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v13, v22, &v29) )
    {
      return v29;
    }
    v24 = 6468LL;
  }
  else
  {
LABEL_5:
    v15 = *(_RTL_RUN_ONCE **)(a1 + 8);
    for ( k = SdbFindFirstStringIndexedTag(v15, v9, 0x6001u, v12, (__int64)v26);
          ;
          k = SdbFindNextStringIndexedTag(v15, (unsigned int *)v26) )
    {
      v17 = k;
      if ( !k )
      {
        for ( m = SdbpFindFirstIndexedWildCardTag(v15, v9, 0x600Bu, v12, v26);
              ;
              m = SdbpFindNextIndexedWildCardTag(v15, (__int64)v26) )
        {
          v19 = m;
          if ( !m )
          {
            break;
          }
          if ( (unsigned int)SdbpCheckKObject(a1, v15, m, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v14) )
          {
            if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v15, v19, &v29) )
            {
              return v29;
            }
            v24 = 6547LL;
            goto LABEL_33;
          }
        }
        return v29;
      }
      if ( (unsigned int)SdbpCheckKObject(a1, v15, k, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v14) )
      {
        break;
      }
    }
    if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v15, v17, &v29) )
    {
      return v29;
    }
    v24 = 6522LL;
  }
LABEL_33:
  AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatchEx", v24, (__int64)"Failed to convert tiKObject to trKObject");
  return v29;
}
