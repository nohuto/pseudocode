/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BCA80
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BD7BC (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801BD7BC.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BBF68 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801BBF68.c)
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801BEE5C (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st_ea_1801BEE5C.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r15
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r14
  signed __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  const WCHAR *v14; // rsi
  const WCHAR *lpString2; // rax
  const WCHAR *v16; // r8
  const WCHAR *v17; // rax
  const WCHAR **v18; // rsi
  unsigned __int64 v19; // rdi
  const WCHAR *v20; // rax
  const WCHAR *v21; // r8
  const WCHAR *v22; // rax
  const WCHAR *v23; // r8
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rsi
  const WCHAR **v26; // rbp
  unsigned __int64 v27; // r15
  const WCHAR *v28; // rax
  const WCHAR *v29; // r8
  const WCHAR *v30; // rax
  const WCHAR *v31; // r8
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // rbp
  unsigned __int64 v34; // r15
  const WCHAR *v35; // rax
  const WCHAR *v36; // r8
  const WCHAR *v37; // rax
  const WCHAR *v38; // r8
  unsigned __int64 v39; // rbp
  unsigned __int64 *result; // rax

  v3 = a3 - 136;
  v4 = a3;
  v5 = a2;
  v6 = a2 + 136 * ((__int64)(0xF0F0F0F0F0F0F0F1uLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  v7 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(a3 - 136 - a2) >> 3);
  if ( v7 <= 40 )
  {
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a2,
      v6,
      a3 - 136);
  }
  else
  {
    v8 = (v7 + 1) >> 3;
    v9 = 136 * v8;
    v10 = 272 * v8;
    v11 = 136 * v8 + a2;
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a2,
      v11,
      272 * v8 + a2);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v6 - v9,
      v6,
      v9 + v6);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v3 - v10,
      v3 - v9,
      v3);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v11,
      v6,
      v3 - v9);
    v4 = a3;
  }
  v12 = v6 + 136;
  if ( v5 < v6 )
  {
    v13 = v6 - 40;
    do
    {
      v14 = (const WCHAR *)(v13 + 136);
      lpString2 = (const WCHAR *)(v13 + 136);
      if ( *(_QWORD *)(v13 + 160) >= 8uLL )
        lpString2 = *(const WCHAR **)v14;
      v16 = (const WCHAR *)v13;
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        v16 = *(const WCHAR **)v13;
      if ( CompareStringW(0x7Fu, 1u, v16, -1, lpString2, -1) == 1 )
        break;
      v17 = (const WCHAR *)v13;
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        v17 = *(const WCHAR **)v13;
      if ( *(_QWORD *)(v13 + 160) >= 8uLL )
        v14 = *(const WCHAR **)v14;
      if ( CompareStringW(0x7Fu, 1u, v14, -1, v17, -1) == 1 )
        break;
      v6 -= 136LL;
      v13 -= 136LL;
    }
    while ( v5 < v6 );
  }
  if ( v12 < v4 )
  {
    v18 = (const WCHAR **)(v6 + 96);
    v19 = v12 + 96;
    do
    {
      v20 = (const WCHAR *)(v6 + 96);
      if ( *(_QWORD *)(v6 + 120) >= 8uLL )
        v20 = *v18;
      v21 = (const WCHAR *)v19;
      if ( *(_QWORD *)(v19 + 24) >= 8uLL )
        v21 = *(const WCHAR **)v19;
      if ( CompareStringW(0x7Fu, 1u, v21, -1, v20, -1) == 1 )
        break;
      v22 = (const WCHAR *)v19;
      if ( *(_QWORD *)(v19 + 24) >= 8uLL )
        v22 = *(const WCHAR **)v19;
      v23 = (const WCHAR *)(v6 + 96);
      if ( *(_QWORD *)(v6 + 120) >= 8uLL )
        v23 = *v18;
      if ( CompareStringW(0x7Fu, 1u, v23, -1, v22, -1) == 1 )
        break;
      v12 += 136LL;
      v19 += 136LL;
    }
    while ( v12 < v4 );
  }
  v24 = v12;
  v25 = v6;
  while ( 2 )
  {
    if ( v24 >= v4 )
      goto LABEL_48;
    v26 = (const WCHAR **)(v6 + 96);
    v27 = v24 + 96;
    do
    {
      v28 = (const WCHAR *)v27;
      if ( *(_QWORD *)(v27 + 24) >= 8uLL )
        v28 = *(const WCHAR **)v27;
      v29 = (const WCHAR *)(v6 + 96);
      if ( *(_QWORD *)(v6 + 120) >= 8uLL )
        v29 = *v26;
      if ( CompareStringW(0x7Fu, 1u, v29, -1, v28, -1) == 1 )
        goto LABEL_46;
      v30 = (const WCHAR *)(v6 + 96);
      if ( *(_QWORD *)(v6 + 120) >= 8uLL )
        v30 = *v26;
      v31 = (const WCHAR *)v27;
      if ( *(_QWORD *)(v27 + 24) >= 8uLL )
        v31 = *(const WCHAR **)v27;
      if ( CompareStringW(0x7Fu, 1u, v31, -1, v30, -1) == 1 )
        break;
      if ( v12 != v24 )
        std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
          v12,
          v24);
      v12 += 136LL;
LABEL_46:
      v24 += 136LL;
      v27 += 136LL;
    }
    while ( v24 < a3 );
    v5 = a2;
LABEL_48:
    v32 = v24;
    if ( v5 < v25 )
    {
      v33 = v6 + 96;
      v34 = v25 - 40;
      do
      {
        v35 = (const WCHAR *)v33;
        if ( *(_QWORD *)(v33 + 24) >= 8uLL )
          v35 = *(const WCHAR **)v33;
        v36 = (const WCHAR *)v34;
        if ( *(_QWORD *)(v34 + 24) >= 8uLL )
          v36 = *(const WCHAR **)v34;
        if ( CompareStringW(0x7Fu, 1u, v36, -1, v35, -1) != 1 )
        {
          v37 = (const WCHAR *)v34;
          if ( *(_QWORD *)(v34 + 24) >= 8uLL )
            v37 = *(const WCHAR **)v34;
          v38 = (const WCHAR *)v33;
          if ( *(_QWORD *)(v33 + 24) >= 8uLL )
            v38 = *(const WCHAR **)v33;
          if ( CompareStringW(0x7Fu, 1u, v38, -1, v37, -1) == 1 )
            break;
          v6 -= 136LL;
          v33 -= 136LL;
          if ( v6 != v34 - 96 )
            std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
              v6,
              v34 - 96);
        }
        v25 -= 136LL;
        v34 -= 136LL;
      }
      while ( v5 < v25 );
    }
    v39 = v6;
    if ( v25 != v5 )
    {
      v25 -= 136LL;
      if ( v24 == a3 )
      {
        v6 -= 136LL;
        if ( v25 != v6 )
          std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
            v25,
            v6);
        v12 -= 136LL;
        v39 = v6;
        v32 = v12;
      }
      else
      {
        v39 = v24;
        v24 += 136LL;
        v32 = v25;
      }
      goto LABEL_73;
    }
    if ( v24 != a3 )
    {
      if ( v12 != v24 )
        std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
          v6,
          v12);
      v12 += 136LL;
      v6 += 136LL;
      v24 += 136LL;
LABEL_73:
      std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
        v39,
        v32);
      v4 = a3;
      continue;
    }
    break;
  }
  result = a1;
  a1[1] = v12;
  *a1 = v6;
  return result;
}
