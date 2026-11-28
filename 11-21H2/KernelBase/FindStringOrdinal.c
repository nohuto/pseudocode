/*
 * XREFs of FindStringOrdinal @ 0x180049950
 * Callers:
 *     MinSortFindString @ 0x180110BF0 (MinSortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetUpperCase @ 0x180049CD4 (GetUpperCase.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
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
  __int64 v18; // r9
  signed __int64 k; // rsi
  int v20; // r8d
  __int64 v21; // r10
  LPCWSTR v22; // rdx
  int v23; // r15d
  char *v24; // rsi
  __int16 UpperCase; // ax
  __int64 v26; // r11
  __int16 v27; // r10
  int v29; // ebx
  signed __int64 v30; // rdi
  __int16 v31; // ax
  __int64 v32; // r11
  __int16 v33; // r10
  __int64 v34; // r12
  char *i; // r15
  int v36; // r13d
  LPCWSTR v37; // rsi
  __int64 v38; // r14
  __int16 v39; // ax
  __int16 v40; // r10
  __int64 v41; // rax
  signed __int64 v42; // rsi
  int v43; // r13d
  LPCWSTR v44; // r12
  __int64 v45; // r14
  __int16 v46; // ax
  __int16 v47; // r10
  signed __int64 v48; // rsi
  DWORD v49; // ecx
  __int64 v50; // rdx
  char *j; // rcx
  int v52; // r9d
  __int64 v53; // r10
  LPCWSTR v54; // r8
  char *v55; // rcx
  __int64 v56; // [rsp+20h] [rbp-38h]

  SetLastError_0(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_77;
  v11 = 0LL;
  if ( !lpStringSource )
    goto LABEL_77;
  if ( !lpStringValue )
    goto LABEL_77;
  if ( cchSource < -1 )
    goto LABEL_77;
  v12 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_77;
  v13 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v13 = dwFindStringOrdinalFlags;
  if ( (v13 & ((v13 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v13 & 0xFF0FFFFF) != 0 )
  {
LABEL_93:
    v49 = 1004;
    goto LABEL_78;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource);
  if ( cchValue == -1 )
  {
    v12 = NlsStrLenW(lpStringValue);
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
LABEL_77:
    v49 = 87;
LABEL_78:
    SetLastError_0(v49);
    return -1;
  }
  if ( cchSource < v12 )
    return -1;
  v14 = v12;
  if ( v13 == 0x200000 )
  {
    cchSource -= v12;
    v23 = v11;
    if ( v10 )
    {
      if ( v12 <= 0 )
        return -1;
      v24 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
      do
      {
        GetUpperCase(*lpStringValue);
        UpperCase = GetUpperCase(*(unsigned __int16 *)&v24[(_QWORD)lpStringValue]);
        if ( UpperCase != v27 )
          break;
        ++v23;
        ++lpStringValue;
      }
      while ( v26 + 1 < v12 );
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
        ++v23;
        ++v11;
        ++lpStringValue;
      }
      while ( v11 < v12 );
    }
    if ( v23 != v12 )
      return -1;
    return cchSource;
  }
  if ( v13 == 0x100000 )
  {
    v29 = v11;
    if ( v10 )
    {
      if ( v12 <= 0 )
        return -1;
      v30 = (char *)lpStringValue - (char *)lpStringSource;
      do
      {
        GetUpperCase(*(LPCWSTR)((char *)lpStringSource + v30));
        v31 = GetUpperCase(*lpStringSource);
        if ( v31 != v33 )
          break;
        ++v29;
        ++lpStringSource;
      }
      while ( v32 + 1 < v12 );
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
    if ( v29 != v12 )
      return -1;
    return 0;
  }
  if ( v13 != 0x400000 )
  {
    if ( v13 == 0x800000 )
    {
      cchSource -= v12;
      if ( v10 )
      {
        v34 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
        {
          v36 = v11;
          if ( v14 > 0 )
          {
            v37 = lpStringValue;
            v38 = v11;
            do
            {
              GetUpperCase(*v37);
              v39 = GetUpperCase(*(unsigned __int16 *)((char *)v37 + (_QWORD)i));
              if ( v39 != v40 )
                break;
              ++v36;
              ++v38;
              ++v37;
            }
            while ( v38 < v14 );
            if ( v36 == cchValue )
              break;
          }
          --cchSource;
          if ( --v34 < 0 )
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
              if ( *(LPCWSTR)((char *)v54 + (_QWORD)j) != *v54 )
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
  if ( v10 )
  {
    cchSource = v11;
    if ( v16 >= 0 )
    {
      v41 = v11;
      v42 = (char *)lpStringSource - (char *)lpStringValue;
      v56 = v11;
      while ( 1 )
      {
        v43 = v11;
        if ( v14 > 0 )
        {
          v44 = lpStringValue;
          v45 = v11;
          do
          {
            GetUpperCase(*v44);
            v46 = GetUpperCase(*(LPCWSTR)((char *)v44 + v42));
            if ( v46 != v47 )
              break;
            ++v43;
            ++v45;
            ++v44;
          }
          while ( v45 < v14 );
          if ( v43 == cchValue )
            return cchSource;
          v41 = v56;
        }
        ++v41;
        ++cchSource;
        v42 += 2LL;
        v56 = v41;
        if ( v41 > v16 )
          return -1;
      }
    }
    return -1;
  }
  v17 = v11;
  if ( v15 < 0 )
    return -1;
  v18 = v11;
  for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
  {
    v20 = v11;
    v21 = v11;
    if ( v12 > 0 )
    {
      v22 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v22 + k) != *v22 )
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
