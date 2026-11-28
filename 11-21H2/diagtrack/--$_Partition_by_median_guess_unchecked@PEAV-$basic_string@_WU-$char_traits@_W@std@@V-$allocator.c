/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180143508
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18008AEAC (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800A6250 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x180143768 (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v6; // rbx
  char *v7; // r8
  unsigned __int64 v8; // rdi
  char *v9; // rdi
  char *v10; // rsi
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  bool v13; // zf
  char *v14; // rbp
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  char **result; // rax

  v6 = &a2[32 * ((__int64)(a3 - (_QWORD)a2) >> 6)];
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, v6, a3 - 32);
  v7 = v6 + 32;
  if ( a2 < v6 )
  {
    do
    {
      v8 = (unsigned __int64)(v6 - 32);
      if ( (unsigned __int8)std::operator<<wchar_t>(v6 - 32, v6) )
        break;
      if ( (unsigned __int8)std::operator<<wchar_t>(v6, (_QWORD *)v6 - 4) )
        break;
      v6 -= 32;
    }
    while ( (unsigned __int64)a2 < v8 );
  }
  while ( (unsigned __int64)v7 < a3
       && !(unsigned __int8)std::operator<<wchar_t>(v7, v6)
       && !(unsigned __int8)std::operator<<wchar_t>(v6, v7) )
    v7 += 32;
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v9 < a3 )
      {
        if ( (unsigned __int8)std::operator<<wchar_t>(v6, v9) )
          goto LABEL_35;
        if ( !(unsigned __int8)std::operator<<wchar_t>(v9, v6) )
        {
          if ( v7 != v9 )
          {
            v11 = *(_OWORD *)v7;
            v12 = *((_OWORD *)v7 + 1);
            *(_OWORD *)v7 = *(_OWORD *)v9;
            *((_OWORD *)v7 + 1) = *((_OWORD *)v9 + 1);
            *(_OWORD *)v9 = v11;
            *((_OWORD *)v9 + 1) = v12;
          }
          v7 += 32;
          goto LABEL_35;
        }
      }
      v13 = v10 == a2;
      if ( v10 > a2 )
      {
        v14 = v10 - 32;
        do
        {
          if ( !(unsigned __int8)std::operator<<wchar_t>(v14, v6) )
          {
            if ( (unsigned __int8)std::operator<<wchar_t>(v6, v14) )
              break;
            v6 -= 32;
            if ( v6 != v14 )
            {
              v15 = *(_OWORD *)v6;
              v16 = *((_OWORD *)v6 + 1);
              *(_OWORD *)v6 = *(_OWORD *)v14;
              *((_OWORD *)v6 + 1) = *((_OWORD *)v14 + 1);
              *(_OWORD *)v14 = v15;
              *((_OWORD *)v14 + 1) = v16;
            }
          }
          v10 -= 32;
          v14 -= 32;
        }
        while ( a2 < v10 );
        v13 = v10 == a2;
      }
      if ( v13 )
        break;
      v10 -= 32;
      if ( v9 != (char *)a3 )
      {
        v25 = *(_OWORD *)v9;
        v26 = *((_OWORD *)v9 + 1);
        *(_OWORD *)v9 = *(_OWORD *)v10;
        *((_OWORD *)v9 + 1) = *((_OWORD *)v10 + 1);
        *(_OWORD *)v10 = v25;
        *((_OWORD *)v10 + 1) = v26;
        goto LABEL_35;
      }
      v6 -= 32;
      if ( v10 != v6 )
      {
        v21 = *(_OWORD *)v10;
        v22 = *((_OWORD *)v10 + 1);
        *(_OWORD *)v10 = *(_OWORD *)v6;
        *((_OWORD *)v10 + 1) = *((_OWORD *)v6 + 1);
        *(_OWORD *)v6 = v21;
        *((_OWORD *)v6 + 1) = v22;
      }
      v23 = *(_OWORD *)v6;
      v7 -= 32;
      v24 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v23;
      *((_OWORD *)v7 + 1) = v24;
    }
    if ( v9 == (char *)a3 )
      break;
    if ( v7 != v9 )
    {
      v17 = *(_OWORD *)v6;
      v18 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v17;
      *((_OWORD *)v7 + 1) = v18;
    }
    v19 = *(_OWORD *)v6;
    v7 += 32;
    v20 = *((_OWORD *)v6 + 1);
    *(_OWORD *)v6 = *(_OWORD *)v9;
    *((_OWORD *)v6 + 1) = *((_OWORD *)v9 + 1);
    v6 += 32;
    *(_OWORD *)v9 = v19;
    *((_OWORD *)v9 + 1) = v20;
LABEL_35:
    v9 += 32;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
