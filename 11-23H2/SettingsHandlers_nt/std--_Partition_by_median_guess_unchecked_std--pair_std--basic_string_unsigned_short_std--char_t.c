/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F3340
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F41E8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1801ECA78 (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F2634 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAXAEAU12@@Z @ 0x1801FDFCC (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 */

_QWORD *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        _QWORD *a1,
        unsigned __int64 a2,
        _OWORD *a3)
{
  _OWORD *v5; // rbx
  __int64 v6; // rcx
  _OWORD *v7; // rdi
  _OWORD *v8; // rbp
  __int128 *v9; // r13
  _OWORD *v10; // rsi
  __int128 *v11; // r12
  _OWORD *v12; // r15
  _OWORD *v13; // rbp
  unsigned __int64 v14; // rax
  _OWORD *v15; // r8
  __int128 v16; // xmm2
  __int128 v17; // xmm3
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  _OWORD *v24; // r15
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  _OWORD *v33; // r8
  _OWORD *v34; // rcx
  __int64 v35; // r9
  _QWORD *result; // rax
  __int128 *v37; // [rsp+20h] [rbp-58h]
  __int128 *v38; // [rsp+28h] [rbp-50h]
  _OWORD *v39; // [rsp+30h] [rbp-48h]
  _OWORD *v41; // [rsp+88h] [rbp+10h]

  v5 = (_OWORD *)(a2 + ((__int64)((__int64)a3 - a2) >> 8 << 7));
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a2,
    (__int64)v5,
    (__int64)(a3 - 8));
  v7 = v5 + 8;
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v8 = v5 - 8;
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)(v5 - 8),
             (__int64)v5) )
      {
        break;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v5,
             (__int64)(v5 - 8)) )
      {
        break;
      }
      v5 -= 8;
    }
    while ( a2 < (unsigned __int64)v8 );
  }
  while ( v7 < a3
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v7,
             (__int64)v5)
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v5,
             (__int64)v7) )
    v7 += 8;
  v9 = v7 + 2;
  v10 = v7;
  v11 = v7 + 6;
  v41 = v7 + 2;
  v12 = v7 + 4;
  v38 = v7 + 6;
  v37 = v7 + 4;
  v13 = v5;
LABEL_11:
  v14 = (unsigned __int64)a3;
  v39 = v12;
  while ( 1 )
  {
    if ( (unsigned __int64)v10 < v14 )
    {
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v5,
             (__int64)v10) )
      {
        v15 = v41;
LABEL_19:
        v10 += 8;
        v12 += 8;
        v41 = v15 + 8;
        v11 += 8;
        goto LABEL_11;
      }
      if ( !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
              v6,
              (__int64)v10,
              (__int64)v5) )
      {
        v6 = (__int64)v38;
        v15 = v41;
        if ( v7 != v10 )
        {
          v16 = *v7;
          v17 = v7[1];
          *v7 = *v10;
          v7[1] = v10[1];
          *v10 = v16;
          v10[1] = v17;
          v18 = *v9;
          v19 = v9[1];
          *v9 = *v41;
          v9[1] = v41[1];
          *v41 = v18;
          v41[1] = v19;
          v20 = *v37;
          v21 = v37[1];
          *v37 = *v12;
          v37[1] = v12[1];
          *v12 = v20;
          v12[1] = v21;
          v22 = *v38;
          v23 = v38[1];
          *v38 = *v11;
          v38[1] = v11[1];
          *v11 = v22;
          v11[1] = v23;
        }
        v7 += 8;
        v37 += 8;
        v9 += 8;
        v38 += 8;
        goto LABEL_19;
      }
    }
    if ( a2 < (unsigned __int64)v13 )
    {
      v24 = v13 - 8;
      do
      {
        if ( !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                v6,
                (__int64)v24,
                (__int64)v5) )
        {
          if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                 v6,
                 (__int64)v5,
                 (__int64)v24) )
          {
            break;
          }
          v5 -= 8;
          if ( v5 != v24 )
          {
            v25 = *v5;
            v26 = v5[1];
            *v5 = *v24;
            v5[1] = v24[1];
            *v24 = v25;
            v24[1] = v26;
            v27 = v5[2];
            v28 = v5[3];
            v5[2] = v24[2];
            v5[3] = v24[3];
            v24[2] = v27;
            v24[3] = v28;
            v29 = v5[4];
            v30 = v5[5];
            v5[4] = v24[4];
            v5[5] = v24[5];
            v24[4] = v29;
            v24[5] = v30;
            v31 = v5[6];
            v32 = v5[7];
            v5[6] = v24[6];
            v5[7] = v24[7];
            v24[6] = v31;
            v24[7] = v32;
          }
        }
        v13 -= 8;
        v24 -= 8;
      }
      while ( a2 < (unsigned __int64)v13 );
      v12 = v39;
    }
    v33 = v5;
    if ( v13 == (_OWORD *)a2 )
      break;
    v13 -= 8;
    v35 = 128LL;
    if ( v10 != a3 )
    {
      v33 = v10;
      v34 = v13;
LABEL_38:
      v41 += 8;
      v12 += 8;
      v10 += 8;
      v39 = v12;
      v11 += 8;
      goto LABEL_39;
    }
    v5 -= 8;
    if ( v13 != v5 )
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v13, v5);
    v37 = (__int128 *)((char *)v37 - v35);
    v7 = (_OWORD *)((char *)v7 - v35);
    v9 = (__int128 *)((char *)v9 - v35);
    v34 = v7;
    v38 = (__int128 *)((char *)v38 - v35);
    v33 = v5;
LABEL_39:
    v14 = std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v33, v34);
  }
  if ( v10 != a3 )
  {
    if ( v7 != v10 )
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v5, v7);
    v34 = v10;
    v37 += 8;
    v7 += 8;
    v38 += 8;
    v9 += 8;
    v5 += 8;
    goto LABEL_38;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
