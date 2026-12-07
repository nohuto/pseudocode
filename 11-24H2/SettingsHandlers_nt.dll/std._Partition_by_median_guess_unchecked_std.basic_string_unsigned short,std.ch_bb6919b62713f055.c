/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 */

unsigned __int16 **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // rsi
  unsigned __int16 *v14; // rbp
  int v15; // eax
  int v16; // eax
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  bool v19; // zf
  unsigned __int16 *v20; // r14
  int v21; // eax
  int v22; // eax
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  unsigned __int16 **result; // rax

  v6 = &a2[16 * ((__int64)(a3 - (_QWORD)a2) >> 6)];
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, v6, (__int128 *)(a3 - 32));
  v7 = v6 + 16;
  if ( a2 < v6 )
  {
    do
    {
      v8 = (unsigned __int64)(v6 - 16);
      LOBYTE(v9) = std::wstring::compare((_QWORD *)v6 - 4, v6);
      if ( v9 < 0 )
      {
        break;
      }
      LOBYTE(v10) = std::wstring::compare(v6, v6 - 16);
      if ( v10 < 0 )
      {
        break;
      }
      v6 -= 16;
    }
    while ( (unsigned __int64)a2 < v8 );
  }
  while ( (unsigned __int64)v7 < a3 )
  {
    LOBYTE(v11) = std::wstring::compare(v7, v6);
    if ( v11 < 0 )
    {
      break;
    }
    LOBYTE(v12) = std::wstring::compare(v6, v7);
    if ( v12 < 0 )
    {
      break;
    }
    v7 += 16;
  }
  v13 = v7;
  v14 = v6;
  while ( 1 )
  {
    if ( (unsigned __int64)v13 < a3 )
    {
      LOBYTE(v15) = std::wstring::compare(v6, v13);
      if ( v15 < 0 )
      {
        goto LABEL_40;
      }
      LOBYTE(v16) = std::wstring::compare(v13, v6);
      if ( v16 >= 0 )
      {
        if ( v7 != v13 )
        {
          v17 = *(_OWORD *)v7;
          v18 = *((_OWORD *)v7 + 1);
          *(_OWORD *)v7 = *(_OWORD *)v13;
          *((_OWORD *)v7 + 1) = *((_OWORD *)v13 + 1);
          *(_OWORD *)v13 = v17;
          *((_OWORD *)v13 + 1) = v18;
        }
        v7 += 16;
        goto LABEL_40;
      }
    }
    v19 = v14 == a2;
    if ( v14 > a2 )
    {
      v20 = v14 - 16;
      do
      {
        LOBYTE(v21) = std::wstring::compare(v20, v6);
        if ( v21 >= 0 )
        {
          LOBYTE(v22) = std::wstring::compare(v6, v20);
          if ( v22 < 0 )
          {
            break;
          }
          v6 -= 16;
          if ( v6 != v20 )
          {
            v23 = *(_OWORD *)v6;
            v24 = *((_OWORD *)v6 + 1);
            *(_OWORD *)v6 = *(_OWORD *)v20;
            *((_OWORD *)v6 + 1) = *((_OWORD *)v20 + 1);
            *(_OWORD *)v20 = v23;
            *((_OWORD *)v20 + 1) = v24;
          }
        }
        v14 -= 16;
        v20 -= 16;
      }
      while ( a2 < v14 );
      v19 = v14 == a2;
    }
    if ( v19 )
    {
      break;
    }
    v14 -= 16;
    if ( v13 == (unsigned __int16 *)a3 )
    {
      v6 -= 16;
      if ( v14 != v6 )
      {
        v29 = *(_OWORD *)v14;
        v30 = *((_OWORD *)v14 + 1);
        *(_OWORD *)v14 = *(_OWORD *)v6;
        *((_OWORD *)v14 + 1) = *((_OWORD *)v6 + 1);
        *(_OWORD *)v6 = v29;
        *((_OWORD *)v6 + 1) = v30;
      }
      v7 -= 16;
      if ( v6 != v7 )
      {
        v31 = *(_OWORD *)v6;
        v32 = *((_OWORD *)v6 + 1);
        *(_OWORD *)v6 = *(_OWORD *)v7;
        *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
        *(_OWORD *)v7 = v31;
        *((_OWORD *)v7 + 1) = v32;
      }
    }
    else
    {
      if ( v13 != v14 )
      {
        v33 = *(_OWORD *)v13;
        v34 = *((_OWORD *)v13 + 1);
        *(_OWORD *)v13 = *(_OWORD *)v14;
        *((_OWORD *)v13 + 1) = *((_OWORD *)v14 + 1);
        *(_OWORD *)v14 = v33;
        *((_OWORD *)v14 + 1) = v34;
      }
LABEL_40:
      v13 += 16;
    }
  }
  if ( v13 != (unsigned __int16 *)a3 )
  {
    if ( v7 != v13 && v6 != v7 )
    {
      v25 = *(_OWORD *)v6;
      v26 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v25;
      *((_OWORD *)v7 + 1) = v26;
    }
    v7 += 16;
    if ( v6 != v13 )
    {
      v27 = *(_OWORD *)v6;
      v28 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v13;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v13 + 1);
      *(_OWORD *)v13 = v27;
      *((_OWORD *)v13 + 1) = v28;
    }
    v6 += 16;
    goto LABEL_40;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
