/*
 * XREFs of InsertSortHashNode @ 0x1800118D4
 * Callers:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 * Callees:
 *     GetSortHashValue @ 0x180011A48 (GetSortHashValue.c)
 *     NlsCompareLocaleNames @ 0x1800365C0 (NlsCompareLocaleNames.c)
 *     GetSortTokenValue @ 0x1800B0F90 (GetSortTokenValue.c)
 */

signed __int64 __fastcall InsertSortHashNode(signed __int64 a1, _QWORD *a2, int a3)
{
  unsigned int v6; // ebp
  __int64 SortHashValue; // r15
  __int64 v8; // r11
  volatile signed __int64 *v9; // rdx
  signed __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r10
  volatile signed __int64 *v13; // rcx
  unsigned int v14; // r11d
  signed __int64 v15; // r9
  __int64 v17; // rax
  unsigned int v18; // r14d

  v6 = 1;
  if ( a3 )
  {
    SortHashValue = (unsigned int)GetSortHashValue(a1 + 16, *(unsigned int *)(a1 + 216));
    v9 = (volatile signed __int64 *)(v8 + 3634464 + 8 * SortHashValue);
    v10 = *v9;
    *(_QWORD *)(a1 + 8) = 0LL;
    while ( !v10 )
    {
LABEL_4:
      v10 = _InterlockedCompareExchange64(v9, a1, 0LL);
      if ( !v10 )
      {
        if ( a2 )
          *a2 = (int)GetSortTokenValue((unsigned int)SortHashValue, v6, 0LL);
        goto LABEL_7;
      }
    }
    v18 = *(_DWORD *)(a1 + 216) & 0xFFFFFF00;
    while ( (*(_DWORD *)(v10 + 216) & 0xFFFFFF00) != v18 || (unsigned int)NlsCompareLocaleNames(v10 + 16, a1 + 16, 85LL) )
    {
      v9 = (volatile signed __int64 *)(v10 + 8);
      ++v6;
      v10 = *(_QWORD *)(v10 + 8);
      if ( !v10 )
        goto LABEL_4;
    }
    if ( a2 )
      *a2 = (int)GetSortTokenValue((unsigned int)SortHashValue, v6, 0LL);
    return v10;
  }
  else
  {
LABEL_7:
    v11 = *(_QWORD *)(a1 + 200) - NLS_GUID_NULL;
    if ( !v11 )
      v11 = *(_QWORD *)(a1 + 208);
    if ( v11 )
    {
      v12 = (*(_DWORD *)(a1 + 200) ^ (*(_DWORD *)(a1 + 216) >> 8)) & 0x7F;
      v13 = (volatile signed __int64 *)&_ImageBase + v12 + 454436;
      v14 = 1;
      v15 = *v13;
      *(_QWORD *)(a1 + 192) = 0LL;
      while ( !v15 )
      {
LABEL_12:
        v15 = _InterlockedCompareExchange64(v13, a1, 0LL);
        if ( !v15 )
        {
          if ( a2 )
            *a2 = (int)GetSortTokenValue((unsigned int)v12, v14, 1LL);
          return a1;
        }
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) == (*(_DWORD *)(a1 + 216) & 0xFFFFFF00) )
        {
          v17 = *(_QWORD *)(v15 + 200) - *(_QWORD *)(a1 + 200);
          if ( !v17 )
            v17 = *(_QWORD *)(v15 + 208) - *(_QWORD *)(a1 + 208);
          if ( !v17 )
            break;
        }
        v13 = (volatile signed __int64 *)(v15 + 192);
        ++v14;
        v15 = *(_QWORD *)(v15 + 192);
        if ( !v15 )
          goto LABEL_12;
      }
      if ( a2 )
        *a2 = (int)GetSortTokenValue((unsigned int)v12, v14, 1LL);
      if ( a3 )
        return a1;
      return v15;
    }
    else
    {
      return a1;
    }
  }
}
