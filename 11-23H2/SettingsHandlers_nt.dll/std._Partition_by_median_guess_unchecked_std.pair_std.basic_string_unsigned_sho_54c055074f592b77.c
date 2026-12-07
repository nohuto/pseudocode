/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 * Callees:
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAXAEAU12@@Z
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 *v6; // rbx
  __int64 v7; // rcx
  __int128 *v8; // rdi
  __int128 *v9; // rbp
  __int128 *v10; // r13
  __int128 *v11; // rsi
  __int128 *v12; // r12
  _OWORD *v13; // r15
  __int128 *v14; // rbp
  unsigned __int64 v15; // rax
  _OWORD *v16; // r8
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  __int128 *v25; // r15
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  __int128 *v34; // r8
  __int128 *v35; // rcx
  __int64 v36; // r9
  __int128 **result; // rax
  __int128 *v38; // [rsp+20h] [rbp-58h]
  __int128 *v39; // [rsp+28h] [rbp-50h]
  _OWORD *v40; // [rsp+30h] [rbp-48h]
  _OWORD *v42; // [rsp+88h] [rbp+10h]

  v6 = &a2[8 * (((char *)a3 - (char *)a2) >> 8)];
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a2,
    v6,
    a3 - 8,
    a4);
  v8 = v6 + 8;
  if ( a2 < v6 )
  {
    do
    {
      v9 = v6 - 8;
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)(v6 - 8),
             (__int64)v6) )
      {
        break;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)v6,
             (__int64)(v6 - 8)) )
      {
        break;
      }
      v6 -= 8;
    }
    while ( a2 < v9 );
  }
  while ( v8 < a3
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)v8,
             (__int64)v6)
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)v6,
             (__int64)v8) )
  {
    v8 += 8;
  }
  v10 = v8 + 2;
  v11 = v8;
  v12 = v8 + 6;
  v42 = v8 + 2;
  v13 = v8 + 4;
  v39 = v8 + 6;
  v38 = v8 + 4;
  v14 = v6;
LABEL_11:
  v15 = (unsigned __int64)a3;
  v40 = v13;
  while ( 1 )
  {
    if ( (unsigned __int64)v11 < v15 )
    {
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)v6,
             (__int64)v11) )
      {
        v16 = v42;
LABEL_19:
        v11 += 8;
        v13 += 8;
        v42 = v16 + 8;
        v12 += 8;
        goto LABEL_11;
      }
      if ( !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
              v7,
              (__int64)v11,
              (__int64)v6) )
      {
        v7 = (__int64)v39;
        v16 = v42;
        if ( v8 != v11 )
        {
          v17 = *v8;
          v18 = v8[1];
          *v8 = *v11;
          v8[1] = v11[1];
          *v11 = v17;
          v11[1] = v18;
          v19 = *v10;
          v20 = v10[1];
          *v10 = *v42;
          v10[1] = v42[1];
          *v42 = v19;
          v42[1] = v20;
          v21 = *v38;
          v22 = v38[1];
          *v38 = *v13;
          v38[1] = v13[1];
          *v13 = v21;
          v13[1] = v22;
          v23 = *v39;
          v24 = v39[1];
          *v39 = *v12;
          v39[1] = v12[1];
          *v12 = v23;
          v12[1] = v24;
        }
        v8 += 8;
        v38 += 8;
        v10 += 8;
        v39 += 8;
        goto LABEL_19;
      }
    }
    if ( a2 < v14 )
    {
      v25 = v14 - 8;
      do
      {
        if ( !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                v7,
                (__int64)v25,
                (__int64)v6) )
        {
          if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                 v7,
                 (__int64)v6,
                 (__int64)v25) )
          {
            break;
          }
          v6 -= 8;
          if ( v6 != v25 )
          {
            v26 = *v6;
            v27 = v6[1];
            *v6 = *v25;
            v6[1] = v25[1];
            *v25 = v26;
            v25[1] = v27;
            v28 = v6[2];
            v29 = v6[3];
            v6[2] = v25[2];
            v6[3] = v25[3];
            v25[2] = v28;
            v25[3] = v29;
            v30 = v6[4];
            v31 = v6[5];
            v6[4] = v25[4];
            v6[5] = v25[5];
            v25[4] = v30;
            v25[5] = v31;
            v32 = v6[6];
            v33 = v6[7];
            v6[6] = v25[6];
            v6[7] = v25[7];
            v25[6] = v32;
            v25[7] = v33;
          }
        }
        v14 -= 8;
        v25 -= 8;
      }
      while ( a2 < v14 );
      v13 = v40;
    }
    v34 = v6;
    if ( v14 == a2 )
    {
      break;
    }
    v14 -= 8;
    v36 = 128LL;
    if ( v11 != a3 )
    {
      v34 = v11;
      v35 = v14;
LABEL_38:
      v42 += 8;
      v13 += 8;
      v11 += 8;
      v40 = v13;
      v12 += 8;
      goto LABEL_39;
    }
    v6 -= 8;
    if ( v14 != v6 )
    {
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v14, v6);
    }
    v38 = (__int128 *)((char *)v38 - v36);
    v8 = (__int128 *)((char *)v8 - v36);
    v10 = (__int128 *)((char *)v10 - v36);
    v35 = v8;
    v39 = (__int128 *)((char *)v39 - v36);
    v34 = v6;
LABEL_39:
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v34, v35);
  }
  if ( v11 != a3 )
  {
    if ( v8 != v11 )
    {
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v6, v8);
    }
    v35 = v11;
    v38 += 8;
    v8 += 8;
    v39 += 8;
    v10 += 8;
    v6 += 8;
    goto LABEL_38;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
