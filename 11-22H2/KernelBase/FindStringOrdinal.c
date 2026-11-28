/*
 * XREFs of FindStringOrdinal @ 0x180033540
 * Callers:
 *     sub_18014AFD0 @ 0x18014AFD0 (sub_18014AFD0.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800338D8 @ 0x1800338D8 (sub_1800338D8.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  BOOL v10; // r10d
  __int64 v11; // r11
  int v12; // r14d
  DWORD v13; // r9d
  __int64 v14; // rbp
  int v15; // ebx
  __int64 v16; // r15
  int v17; // ecx
  __int64 v18; // r8
  signed __int64 m; // rsi
  int v20; // r9d
  __int64 v21; // r10
  LPCWSTR v22; // rdx
  int v24; // r15d
  char *v25; // rsi
  __int16 v26; // ax
  __int64 v27; // r11
  __int16 v28; // r10
  int v29; // ebx
  signed __int64 v30; // rdi
  __int16 v31; // ax
  __int64 v32; // r11
  __int16 v33; // r10
  __int64 v34; // r12
  signed __int64 k; // rsi
  LPCWSTR v36; // r13
  int v37; // r14d
  __int64 v38; // r15
  __int16 v39; // ax
  __int16 v40; // r10
  __int64 v41; // r12
  char *i; // r15
  int v43; // r13d
  LPCWSTR v44; // rsi
  __int64 v45; // r14
  __int16 v46; // ax
  __int16 v47; // r10
  signed __int64 v48; // rsi
  ULONG v49; // ecx
  __int64 v50; // rdx
  char *j; // rcx
  int v52; // r9d
  __int64 v53; // r10
  LPCWSTR v54; // r8
  char *v55; // rcx
  __int64 v56; // [rsp+28h] [rbp-30h]

  RtlSetLastWin32Error(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1
    || (v11 = 0LL, !lpStringSource)
    || !lpStringValue
    || cchSource < -1
    || (v12 = cchValue, cchValue < -1) )
  {
LABEL_76:
    v49 = 87;
LABEL_77:
    RtlSetLastWin32Error(v49);
    return -1;
  }
  v13 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v13 = dwFindStringOrdinalFlags;
  if ( (v13 & ((v13 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v13 & 0xFF0FFFFF) != 0 )
  {
LABEL_93:
    v49 = 1004;
    goto LABEL_77;
  }
  if ( cchSource == -1 )
    cchSource = sub_1800367DC(lpStringSource);
  if ( cchValue == -1 )
  {
    v12 = sub_1800367DC(lpStringValue);
    cchValue = v12;
  }
  if ( !v12 )
  {
    switch ( v13 )
    {
      case 0x100000u:
        return 0;
      case 0x200000u:
        return cchSource;
      case 0x400000u:
        return 0;
      case 0x800000u:
        return cchSource;
    }
    goto LABEL_76;
  }
  if ( cchSource < v12 )
    return -1;
  v14 = v12;
  if ( v13 == 0x200000 )
  {
    cchSource -= v12;
    v24 = v11;
    if ( v10 )
    {
      if ( v12 <= 0 )
        return -1;
      v25 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
      do
      {
        sub_1800338D8(*lpStringValue);
        v26 = sub_1800338D8(*(unsigned __int16 *)&v25[(_QWORD)lpStringValue]);
        if ( v26 != v28 )
          break;
        ++v24;
        ++lpStringValue;
      }
      while ( v27 + 1 < v12 );
    }
    else
    {
      if ( v12 <= 0 )
        return -1;
      v55 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
      do
      {
        if ( *(_WORD *)&v55[(_QWORD)lpStringValue] != *lpStringValue )
          break;
        ++v24;
        ++v11;
        ++lpStringValue;
      }
      while ( v11 < v12 );
    }
    if ( v24 == v12 )
      return cchSource;
    return -1;
  }
  if ( v13 == 0x100000 )
  {
    v29 = v11;
    if ( v10 )
    {
      if ( v12 > 0 )
      {
        v30 = (char *)lpStringValue - (char *)lpStringSource;
        do
        {
          sub_1800338D8(*(LPCWSTR)((char *)lpStringSource + v30));
          v31 = sub_1800338D8(*lpStringSource);
          if ( v31 != v33 )
            break;
          ++v29;
          ++lpStringSource;
        }
        while ( v32 + 1 < v12 );
      }
    }
    else
    {
      if ( v12 <= 0 )
        return -1;
      v48 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v48) != *lpStringValue )
          break;
        ++v29;
        ++v11;
        ++lpStringValue;
      }
      while ( v11 < v12 );
    }
    return -(v12 != v29);
  }
  if ( v13 != 0x400000 )
  {
    if ( v13 == 0x800000 )
    {
      cchSource -= v12;
      if ( v10 )
      {
        v41 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
        {
          v43 = v11;
          if ( v14 > 0 )
          {
            v44 = lpStringValue;
            v45 = v11;
            do
            {
              sub_1800338D8(*v44);
              v46 = sub_1800338D8(*(unsigned __int16 *)((char *)v44 + (_QWORD)i));
              if ( v46 != v47 )
                break;
              ++v43;
              ++v45;
              ++v44;
            }
            while ( v45 < v14 );
            if ( v43 == cchValue )
              break;
          }
          --cchSource;
          if ( --v41 < 0 )
            return -1;
        }
      }
      else
      {
        v50 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
        {
          v52 = v11;
          v53 = v11;
          if ( v12 > 0 )
          {
            v54 = lpStringValue;
            do
            {
              if ( *(_WORD *)&j[(_QWORD)v54] != *v54 )
                break;
              ++v52;
              ++v53;
              ++v54;
            }
            while ( v53 < v12 );
            if ( v52 == v12 )
              break;
          }
          --cchSource;
          if ( --v50 < 0 )
            return -1;
        }
      }
      return cchSource;
    }
    goto LABEL_93;
  }
  v15 = cchSource - v12;
  v16 = v15;
  v56 = v15;
  if ( v10 )
  {
    cchSource = v11;
    if ( v16 < 0 )
      return -1;
    v34 = v11;
    for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
    {
      if ( v14 > 0 )
      {
        v36 = lpStringValue;
        v37 = v11;
        v38 = v11;
        do
        {
          sub_1800338D8(*v36);
          v39 = sub_1800338D8(*(LPCWSTR)((char *)v36 + k));
          if ( v39 != v40 )
            break;
          ++v37;
          ++v38;
          ++v36;
        }
        while ( v38 < v14 );
        v16 = v56;
        if ( v37 == cchValue )
          break;
      }
      ++cchSource;
      if ( ++v34 > v16 )
        return -1;
    }
    return cchSource;
  }
  v17 = v11;
  if ( v15 < 0 )
    return -1;
  v18 = v11;
  for ( m = (char *)lpStringSource - (char *)lpStringValue; ; m += 2LL )
  {
    v20 = v11;
    v21 = v11;
    if ( v12 > 0 )
    {
      v22 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v22 + m) != *v22 )
          break;
        ++v20;
        ++v21;
        ++v22;
      }
      while ( v21 < v12 );
      if ( v20 == v12 )
        break;
    }
    ++v17;
    if ( ++v18 > v15 )
      return -1;
  }
  return v17;
}
