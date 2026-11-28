/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BC628
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BD4A8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BBE3C (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801BEDD0 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r15
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // r8
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  unsigned __int64 v15; // rdi
  const WCHAR *v16; // rsi
  const WCHAR *lpString2; // rax
  const WCHAR *v18; // r8
  const WCHAR *v19; // rax
  int v20; // eax
  const WCHAR **v21; // rsi
  unsigned __int64 v22; // rdi
  const WCHAR *v23; // rax
  const WCHAR *v24; // r8
  const WCHAR *v25; // rax
  const WCHAR *v26; // r8
  int v27; // eax
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rsi
  const WCHAR **v30; // rbp
  unsigned __int64 v31; // r15
  const WCHAR *v32; // rax
  const WCHAR *v33; // r8
  const WCHAR *v34; // rax
  const WCHAR *v35; // r8
  __int64 v36; // rax
  unsigned __int64 v37; // r13
  unsigned __int64 v38; // rbp
  unsigned __int64 v39; // r15
  const WCHAR *v40; // rax
  const WCHAR *v41; // r8
  const WCHAR *v42; // rax
  const WCHAR *v43; // r8
  int v44; // eax
  __int64 v45; // rax
  unsigned __int64 *result; // rax

  v3 = a3 - 128;
  v4 = a3;
  v5 = a2 + ((__int64)(a3 - a2) >> 8 << 7);
  v6 = (__int64)(a3 - 128 - a2) >> 7;
  v8 = a2;
  if ( v6 <= 40 )
  {
    v12 = a3 - 128;
  }
  else
  {
    v9 = (v6 + 1) >> 3;
    v10 = v9 << 7;
    v9 <<= 8;
    v11 = v10 + a2;
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      a2,
      v10 + a2,
      v9 + a2);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v5 - v10,
      v5,
      v10 + v5);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v3 - v9,
      v3 - v10,
      v3);
    v12 = v3 - v10;
    v8 = v11;
  }
  std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    v8,
    v5,
    v12);
  v13 = v5 + 128;
  v14 = 128LL;
  if ( a2 < v5 )
  {
    v15 = v5 - 96;
    while ( 1 )
    {
      v16 = (const WCHAR *)(v15 + 128);
      lpString2 = (const WCHAR *)(v15 + 128);
      if ( *(_QWORD *)(v15 + 152) >= 8uLL )
        lpString2 = *(const WCHAR **)v16;
      v18 = (const WCHAR *)v15;
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        v18 = *(const WCHAR **)v15;
      if ( CompareStringW(0x7Fu, 1u, v18, -1, lpString2, -1) == 1 )
        break;
      v19 = (const WCHAR *)v15;
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        v19 = *(const WCHAR **)v15;
      if ( *(_QWORD *)(v15 + 152) >= 8uLL )
        v16 = *(const WCHAR **)v16;
      v20 = CompareStringW(0x7Fu, 1u, v16, -1, v19, -1);
      v14 = 128LL;
      if ( v20 != 1 )
      {
        v5 -= 128LL;
        v15 -= 128LL;
        if ( a2 < v5 )
          continue;
      }
      goto LABEL_19;
    }
    v14 = 128LL;
  }
LABEL_19:
  if ( v13 < v4 )
  {
    v21 = (const WCHAR **)(v5 + 32);
    v22 = v13 + 32;
    while ( 1 )
    {
      v23 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v23 = *v21;
      v24 = (const WCHAR *)v22;
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v24 = *(const WCHAR **)v22;
      if ( CompareStringW(0x7Fu, 1u, v24, -1, v23, -1) == 1 )
        break;
      v25 = (const WCHAR *)v22;
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v25 = *(const WCHAR **)v22;
      v26 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v26 = *v21;
      v27 = CompareStringW(0x7Fu, 1u, v26, -1, v25, -1);
      v14 = 128LL;
      if ( v27 != 1 )
      {
        v13 += 128LL;
        v22 += 128LL;
        if ( v13 < v4 )
          continue;
      }
      goto LABEL_34;
    }
    v14 = 128LL;
  }
LABEL_34:
  v28 = v13;
  v29 = v5;
  while ( 2 )
  {
    if ( v28 >= v4 )
      goto LABEL_53;
    v30 = (const WCHAR **)(v5 + 32);
    v31 = v28 + 32;
    while ( 1 )
    {
      v32 = (const WCHAR *)v31;
      if ( *(_QWORD *)(v31 + 24) >= 8uLL )
        v32 = *(const WCHAR **)v31;
      v33 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v33 = *v30;
      if ( CompareStringW(0x7Fu, 1u, v33, -1, v32, -1) == 1 )
        goto LABEL_50;
      v34 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v34 = *v30;
      v35 = (const WCHAR *)v31;
      if ( *(_QWORD *)(v31 + 24) >= 8uLL )
        v35 = *(const WCHAR **)v31;
      if ( CompareStringW(0x7Fu, 1u, v35, -1, v34, -1) == 1 )
        break;
      v36 = v13 + 128;
      if ( v13 != v28 )
        v36 = std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
                v13,
                v28);
      v13 = v36;
LABEL_50:
      v14 = 128LL;
      v28 += 128LL;
      v31 += 128LL;
      if ( v28 >= v4 )
        goto LABEL_53;
    }
    v14 = 128LL;
LABEL_53:
    v37 = v28;
    if ( a2 < v29 )
    {
      v38 = v5 + 32;
      v39 = v29 - 96;
      do
      {
        v40 = (const WCHAR *)v38;
        if ( *(_QWORD *)(v38 + 24) >= 8uLL )
          v40 = *(const WCHAR **)v38;
        v41 = (const WCHAR *)v39;
        if ( *(_QWORD *)(v39 + 24) >= 8uLL )
          v41 = *(const WCHAR **)v39;
        if ( CompareStringW(0x7Fu, 1u, v41, -1, v40, -1) == 1 )
        {
          v14 = 128LL;
        }
        else
        {
          v42 = (const WCHAR *)v39;
          if ( *(_QWORD *)(v39 + 24) >= 8uLL )
            v42 = *(const WCHAR **)v39;
          v43 = (const WCHAR *)v38;
          if ( *(_QWORD *)(v38 + 24) >= 8uLL )
            v43 = *(const WCHAR **)v38;
          v44 = CompareStringW(0x7Fu, 1u, v43, -1, v42, -1);
          v14 = 128LL;
          if ( v44 == 1 )
            break;
          v5 -= 128LL;
          v38 -= 128LL;
          if ( v5 != v39 - 32 )
            std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
              v5,
              v39 - 32);
        }
        v29 -= v14;
        v39 -= v14;
      }
      while ( a2 < v29 );
    }
    v45 = v5;
    if ( v29 != a2 )
    {
      v29 -= 128LL;
      if ( v28 != a3 )
      {
        v45 = v28;
        v37 = v29;
        goto LABEL_79;
      }
      v5 -= v14;
      if ( v29 != v5 )
        std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
          v29,
          v5);
      v13 -= v14;
      v45 = v5;
      v37 = v13;
LABEL_80:
      std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        v45,
        v37);
      v4 = a3;
      continue;
    }
    break;
  }
  if ( v28 != a3 )
  {
    if ( v13 != v28 )
      v45 = std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
              v5,
              v13);
    v13 += v14;
    v5 += v14;
LABEL_79:
    v28 += v14;
    goto LABEL_80;
  }
  result = a1;
  a1[1] = v13;
  *a1 = v5;
  return result;
}
