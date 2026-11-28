/*
 * XREFs of FindSortHashNode @ 0x1800363E0
 * Callers:
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     GetSortTokenValue @ 0x1800B0F90 (GetSortTokenValue.c)
 */

__int64 __fastcall FindSortHashNode(__int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebp
  int v6; // eax
  int v7; // r10d
  __int16 *i; // r9
  __int16 v9; // cx
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // edi
  __int64 v13; // r11
  unsigned int v14; // ebx
  int v15; // r10d
  __int16 *v16; // r8
  __int16 *v17; // r9
  __int16 v18; // dx
  __int16 v19; // cx
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // rax

  v5 = 1;
  if ( a1 )
  {
    v6 = 12;
    v7 = 10;
    for ( i = a1; *i; v6 = v11 ^ v10 )
    {
      if ( !v7 )
        break;
      v9 = *i;
      v10 = 2 * v6;
      if ( *i == 45 || v9 == 95 )
        v11 = v7;
      else
        v11 = v9 & 0xDF;
      ++i;
      --v7;
    }
    v12 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v6)
         + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v6) >> 8)) & 0x7F;
    v13 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v6)
                     + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v6) >> 8)) & 0x7F];
    if ( v13 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
      while ( v14 != (*(_DWORD *)(v13 + 216) & 0xFFFFFF00) )
      {
LABEL_39:
        v13 = *(_QWORD *)(v13 + 8);
        ++v5;
        if ( !v13 )
          return v13;
      }
      v15 = 85;
      v16 = (__int16 *)(v13 + 16);
      v17 = a1;
      while ( 1 )
      {
        v18 = *v17;
        if ( !*v17 )
          break;
        v19 = *v16;
        if ( !*v16 )
          goto LABEL_39;
        if ( (unsigned __int16)(v18 - 65) <= 0x19u )
          v18 |= 0x20u;
        if ( (unsigned __int16)(v19 - 65) <= 0x19u )
          v19 |= 0x20u;
        if ( v18 == 95 )
          v18 = 45;
        if ( v19 == 95 )
          v19 = 45;
        if ( v18 != v19 )
          goto LABEL_39;
        --v15;
        ++v17;
        ++v16;
        if ( v15 <= 0 )
        {
          if ( *v17 )
            goto LABEL_39;
          break;
        }
      }
      if ( *v16 )
        goto LABEL_39;
      if ( a3 )
        *a3 = (int)GetSortTokenValue(v12, v5, 0LL);
    }
    return v13;
  }
  else
  {
    v21 = (*(_DWORD *)(a2 + 16) ^ (*(_DWORD *)(a2 + 4) >> 8)) & 0x7F;
    v22 = g_pSortGuidHash[v21];
    if ( v22 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v22 + 216) & 0xFFFFFF00) )
        {
          v23 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v22 + 200);
          if ( !v23 )
            v23 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v22 + 208);
          if ( !v23 )
            break;
        }
        v22 = *(_QWORD *)(v22 + 192);
        ++v5;
        if ( !v22 )
          return v22;
      }
      if ( a3 )
        *a3 = (int)GetSortTokenValue((unsigned int)v21, v5, 1LL);
    }
    return v22;
  }
}
