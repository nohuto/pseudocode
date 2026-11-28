/*
 * XREFs of FindStringOrdinal @ 0x1800A2E00
 * Callers:
 *     MinSortFindString @ 0x180137F10 (MinSortFindString.c)
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18013FD40 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetUpperCase @ 0x1800A34B0 (GetUpperCase.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  LPCWSTR v7; // r14
  __int64 v8; // rbx
  __int64 v10; // r10
  DWORD v11; // edx
  LPCWSTR i; // rbx
  _WORD *j; // r10
  __int64 v14; // rbp
  char *v15; // rdi
  int v16; // ebx
  int m; // ecx
  int v18; // r8d
  __int64 v19; // r9
  _WORD *v20; // rdx
  DWORD v22; // ecx
  __int64 v23; // rsi
  int v24; // r11d
  char *v25; // rdi
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9
  int k; // r8d
  int v29; // r15d
  __int64 v30; // r12
  unsigned __int16 *v31; // r13
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // r11
  __int64 v34; // rsi
  int v35; // ebx
  int v36; // r15d
  char *v37; // rdi
  __int16 v38; // ax
  __int16 v39; // r11
  __int64 v40; // r15
  char *v41; // r12
  __int64 v42; // rsi
  int v43; // r13d
  unsigned __int16 *v44; // rdi
  __int16 UpperCase; // ax
  __int16 v46; // r11
  char *v47; // rdi
  char *v48; // rcx
  __int64 v49; // rdx
  char *v50; // rcx
  int v51; // r9d
  __int64 v52; // r11
  LPCWSTR v53; // r8

  v7 = lpStringValue;
  LODWORD(v8) = cchSource;
  SetLastError_0(0);
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_125;
  if ( !lpStringSource )
    goto LABEL_125;
  if ( !v7 )
    goto LABEL_125;
  if ( (int)v8 < -1 )
    goto LABEL_125;
  LODWORD(v10) = cchValue;
  if ( cchValue < -1 )
    goto LABEL_125;
  v11 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v11 = dwFindStringOrdinalFlags;
  if ( (v11 & ((v11 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v11 & 0xFF0FFFFF) != 0 )
  {
LABEL_59:
    v22 = 1004;
LABEL_60:
    SetLastError_0(v22);
    return -1;
  }
  if ( (_DWORD)v8 == -1 )
  {
    for ( i = lpStringSource; *i; ++i )
    {
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
    }
    v8 = i - lpStringSource;
  }
  if ( cchValue == -1 )
  {
    for ( j = v7; *j; ++j )
    {
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
    }
    v10 = j - v7;
  }
  if ( !(_DWORD)v10 )
  {
    switch ( v11 )
    {
      case 0x100000u:
        return 0;
      case 0x200000u:
        return v8;
      case 0x400000u:
        return 0;
      case 0x800000u:
        return v8;
    }
LABEL_125:
    v22 = 87;
    goto LABEL_60;
  }
  if ( (int)v8 < (int)v10 )
    return -1;
  v14 = (int)v10;
  if ( v11 == 0x400000 )
  {
    v15 = (char *)((char *)lpStringSource - (char *)v7);
    v16 = v8 - v10;
    if ( bIgnoreCase )
    {
      for ( k = 0; k <= v16; ++k )
      {
        v29 = 0;
        v30 = 0LL;
        if ( (int)v10 > 0 )
        {
          v31 = (unsigned __int16 *)v7;
          do
          {
            v32 = *(unsigned __int16 *)((char *)v31 + (_QWORD)v15);
            if ( (unsigned int)v32 >= 0x61 )
            {
              if ( (unsigned int)v32 > 0x7A )
              {
                if ( (unsigned __int16)v32 >= 0xC0u && (_QWORD)xmmword_1803AFD30 )
                  LOWORD(v32) = *(_WORD *)(xmmword_1803AFD30
                                         + 2
                                         * ((v32 & 0xF)
                                          + *(unsigned __int16 *)(xmmword_1803AFD30
                                                                + 2LL
                                                                * (((unsigned __int8)v32 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30 + 2 * (v32 >> 8))))))
                              + v32;
              }
              else
              {
                LOWORD(v32) = v32 - 32;
              }
            }
            v33 = *v31;
            if ( (unsigned int)v33 >= 0x61 )
            {
              if ( (unsigned int)v33 > 0x7A )
              {
                if ( (unsigned __int16)v33 >= 0xC0u && (_QWORD)xmmword_1803AFD30 )
                  LOWORD(v33) = *(_WORD *)(xmmword_1803AFD30
                                         + 2
                                         * ((v33 & 0xF)
                                          + *(unsigned __int16 *)(xmmword_1803AFD30
                                                                + 2LL
                                                                * (((unsigned __int8)v33 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30 + 2 * (v33 >> 8))))))
                              + v33;
              }
              else
              {
                LOWORD(v33) = v33 - 32;
              }
            }
            if ( (_WORD)v32 != (_WORD)v33 )
              break;
            ++v29;
            ++v30;
            ++v31;
          }
          while ( v30 < (int)v10 );
          v7 = lpStringValue;
          if ( v29 == (_DWORD)v10 )
            return k;
        }
        v15 += 2;
      }
    }
    else
    {
      for ( m = 0; m <= v16; ++m )
      {
        v18 = 0;
        v19 = 0LL;
        if ( (int)v10 > 0 )
        {
          v20 = v7;
          do
          {
            if ( *(_WORD *)((char *)v20 + (_QWORD)v15) != *v20 )
              break;
            ++v18;
            ++v19;
            ++v20;
          }
          while ( v19 < (int)v10 );
          if ( v18 == (_DWORD)v10 )
            return m;
        }
        v15 += 2;
      }
    }
    return -1;
  }
  if ( v11 != 0x200000 )
  {
    if ( v11 == 0x100000 )
    {
      v23 = 0LL;
      v24 = 0;
      if ( bIgnoreCase )
      {
        if ( (int)v10 <= 0 )
          return -1;
        v25 = (char *)((char *)lpStringSource - (char *)v7);
        do
        {
          v26 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v25);
          if ( (unsigned int)v26 >= 0x61 )
          {
            if ( (unsigned int)v26 > 0x7A )
            {
              if ( (unsigned __int16)v26 >= 0xC0u && (_QWORD)xmmword_1803AFD30 )
                LOWORD(v26) = *(_WORD *)(xmmword_1803AFD30
                                       + 2
                                       * ((v26 & 0xF)
                                        + *(unsigned __int16 *)(xmmword_1803AFD30
                                                              + 2LL
                                                              * (((unsigned __int8)v26 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30 + 2 * (v26 >> 8))))))
                            + v26;
            }
            else
            {
              LOWORD(v26) = v26 - 32;
            }
          }
          v27 = *v7;
          if ( (unsigned int)v27 >= 0x61 )
          {
            if ( (unsigned int)v27 > 0x7A )
            {
              if ( (unsigned __int16)v27 >= 0xC0u && (_QWORD)xmmword_1803AFD30 )
                LOWORD(v27) = *(_WORD *)(xmmword_1803AFD30
                                       + 2
                                       * ((v27 & 0xF)
                                        + *(unsigned __int16 *)(xmmword_1803AFD30
                                                              + 2LL
                                                              * (((unsigned __int8)v27 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30 + 2 * (v27 >> 8))))))
                            + v27;
            }
            else
            {
              LOWORD(v27) = v27 - 32;
            }
          }
          if ( (_WORD)v26 != (_WORD)v27 )
            break;
          ++v24;
          ++v23;
          ++v7;
        }
        while ( v23 < (int)v10 );
      }
      else
      {
        if ( (int)v10 <= 0 )
          return -1;
        v47 = (char *)((char *)lpStringSource - (char *)v7);
        do
        {
          if ( *(_WORD *)&v47[(_QWORD)v7] != *v7 )
            break;
          ++v24;
          ++v23;
          ++v7;
        }
        while ( v23 < (int)v10 );
      }
      if ( v24 == (_DWORD)v10 )
        return 0;
      return -1;
    }
    if ( v11 == 0x800000 )
    {
      LODWORD(v8) = v8 - v10;
      if ( bIgnoreCase )
      {
        v40 = (int)v8;
        v41 = (char *)lpStringSource + 2LL * (int)v8 - (_QWORD)v7;
        v42 = 0LL;
        while ( v40 >= 0 )
        {
          v43 = 0;
          if ( (int)v10 > 0 )
          {
            v44 = (unsigned __int16 *)v7;
            do
            {
              GetUpperCase(*v44);
              UpperCase = GetUpperCase(*(unsigned __int16 *)((char *)v44 + (_QWORD)v41));
              if ( UpperCase != v46 )
                break;
              ++v43;
              ++v42;
              ++v44;
            }
            while ( v42 < v14 );
            v42 = 0LL;
            if ( v43 == (_DWORD)v10 )
              return v8;
          }
          LODWORD(v8) = v8 - 1;
          --v40;
          v41 -= 2;
        }
      }
      else
      {
        v49 = (int)v8;
        v50 = (char *)lpStringSource + 2LL * (int)v8 - (_QWORD)v7;
        while ( v49 >= 0 )
        {
          v51 = 0;
          v52 = 0LL;
          if ( (int)v10 > 0 )
          {
            v53 = v7;
            do
            {
              if ( *(_WORD *)&v50[(_QWORD)v53] != *v53 )
                break;
              ++v51;
              ++v52;
              ++v53;
            }
            while ( v52 < (int)v10 );
            if ( v51 == (_DWORD)v10 )
              return v8;
          }
          LODWORD(v8) = v8 - 1;
          --v49;
          v50 -= 2;
        }
      }
      return -1;
    }
    goto LABEL_59;
  }
  v34 = 0LL;
  v35 = v8 - v10;
  v36 = 0;
  if ( bIgnoreCase )
  {
    if ( (int)v10 <= 0 )
      return -1;
    v37 = (char *)lpStringSource + 2LL * v35 - (_QWORD)v7;
    do
    {
      GetUpperCase(*v7);
      v38 = GetUpperCase(*(unsigned __int16 *)((char *)v7 + (_QWORD)v37));
      if ( v38 != v39 )
        break;
      ++v36;
      ++v34;
      ++v7;
    }
    while ( v34 < v14 );
  }
  else
  {
    if ( (int)v10 <= 0 )
      return -1;
    v48 = (char *)lpStringSource + 2LL * v35 - (_QWORD)v7;
    do
    {
      if ( *(_WORD *)&v48[(_QWORD)v7] != *v7 )
        break;
      ++v36;
      ++v34;
      ++v7;
    }
    while ( v34 < (int)v10 );
  }
  if ( v36 != (_DWORD)v10 )
    return -1;
  return v35;
}
