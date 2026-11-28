/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180148C20
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x1800E82F8 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180061010 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x1800FED70 (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        __int128 **a1,
        __int128 *a2,
        unsigned __int64 a3)
{
  __int128 *v6; // rbx
  __int128 *v7; // r8
  __int128 *v8; // rdi
  __int128 *v9; // rdi
  __int128 *v10; // rsi
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  bool v13; // zf
  __int128 *v14; // rbp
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
  __int128 **result; // rax

  v6 = &a2[2 * ((__int64)(a3 - (_QWORD)a2) >> 6)];
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, v6, a3 - 32);
  v7 = v6 + 2;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 2;
      if ( (unsigned __int8)std::operator<<wchar_t>((char *)v6 - 32, v6) )
        break;
      if ( (unsigned __int8)std::operator<<wchar_t>((char *)v6, (_QWORD *)v6 - 4) )
        break;
      v6 -= 2;
    }
    while ( a2 < v8 );
  }
  while ( (unsigned __int64)v7 < a3
       && !(unsigned __int8)std::operator<<wchar_t>((char *)v7, v6)
       && !(unsigned __int8)std::operator<<wchar_t>((char *)v6, v7) )
    v7 += 2;
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v9 < a3 )
      {
        if ( (unsigned __int8)std::operator<<wchar_t>((char *)v6, v9) )
          goto LABEL_35;
        if ( !(unsigned __int8)std::operator<<wchar_t>((char *)v9, v6) )
        {
          if ( v7 != v9 )
          {
            v11 = *v7;
            v12 = v7[1];
            *v7 = *v9;
            v7[1] = v9[1];
            *v9 = v11;
            v9[1] = v12;
          }
          v7 += 2;
          goto LABEL_35;
        }
      }
      v13 = v10 == a2;
      if ( v10 > a2 )
      {
        v14 = v10 - 2;
        do
        {
          if ( !(unsigned __int8)std::operator<<wchar_t>((char *)v14, v6) )
          {
            if ( (unsigned __int8)std::operator<<wchar_t>((char *)v6, v14) )
              break;
            v6 -= 2;
            if ( v6 != v14 )
            {
              v15 = *v6;
              v16 = v6[1];
              *v6 = *v14;
              v6[1] = v14[1];
              *v14 = v15;
              v14[1] = v16;
            }
          }
          v10 -= 2;
          v14 -= 2;
        }
        while ( a2 < v10 );
        v13 = v10 == a2;
      }
      if ( v13 )
        break;
      v10 -= 2;
      if ( v9 != (__int128 *)a3 )
      {
        v25 = *v9;
        v26 = v9[1];
        *v9 = *v10;
        v9[1] = v10[1];
        *v10 = v25;
        v10[1] = v26;
        goto LABEL_35;
      }
      v6 -= 2;
      if ( v10 != v6 )
      {
        v21 = *v10;
        v22 = v10[1];
        *v10 = *v6;
        v10[1] = v6[1];
        *v6 = v21;
        v6[1] = v22;
      }
      v23 = *v6;
      v7 -= 2;
      v24 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v23;
      v7[1] = v24;
    }
    if ( v9 == (__int128 *)a3 )
      break;
    if ( v7 != v9 )
    {
      v17 = *v6;
      v18 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v17;
      v7[1] = v18;
    }
    v19 = *v6;
    v7 += 2;
    v20 = v6[1];
    *v6 = *v9;
    v6[1] = v9[1];
    v6 += 2;
    *v9 = v19;
    v9[1] = v20;
LABEL_35:
    v9 += 2;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
