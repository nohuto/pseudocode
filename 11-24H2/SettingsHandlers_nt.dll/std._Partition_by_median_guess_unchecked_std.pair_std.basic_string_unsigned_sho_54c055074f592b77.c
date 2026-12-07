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
  __int64 v8; // r8
  __int128 *v9; // rdi
  __int128 *v10; // rsi
  __int128 *v11; // rsi
  __int128 *v12; // rbp
  __int128 *v13; // r12
  __int128 *v14; // r9
  __int128 *v15; // r14
  __int64 v16; // r9
  __int128 *v17; // r9
  __int128 **result; // rax

  v6 = &a2[8 * (((char *)a3 - (char *)a2) >> 8)];
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a2,
    v6,
    a3 - 8,
    a4);
  v9 = v6 + 8;
  if ( a2 < v6 )
  {
    do
    {
      v10 = v6 - 8;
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
    while ( a2 < v10 );
  }
  while ( v9 < a3
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)v9,
             (__int64)v6)
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v7,
             (__int64)v6,
             (__int64)v9) )
  {
    v9 += 8;
  }
  v11 = v9;
  v12 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = v11;
        if ( v11 >= a3 )
        {
          break;
        }
        if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
               v7,
               (__int64)v6,
               (__int64)v11) )
        {
          goto LABEL_17;
        }
        if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
               v7,
               (__int64)v11,
               (__int64)v6) )
        {
          break;
        }
        v14 = v9 + 8;
        if ( v9 != v11 )
        {
          std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v9, v11, v8, v14);
        }
        v9 = v14;
LABEL_17:
        v11 += 8;
      }
      if ( a2 < v12 )
      {
        v15 = v12 - 8;
        do
        {
          if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                 v7,
                 (__int64)v15,
                 (__int64)v6) )
          {
            v16 = 128LL;
          }
          else
          {
            if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                   v7,
                   (__int64)v6,
                   (__int64)v15) )
            {
              break;
            }
            v16 = 128LL;
            v6 -= 8;
            if ( v6 != v15 )
            {
              std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v6, v15);
            }
          }
          v12 = (__int128 *)((char *)v12 - v16);
          v15 = (__int128 *)((char *)v15 - v16);
        }
        while ( a2 < v12 );
      }
      v17 = v6;
      if ( v12 == a2 )
      {
        break;
      }
      v12 -= 8;
      if ( v11 != a3 )
      {
        v17 = v11;
        v13 = v12;
        goto LABEL_36;
      }
      v6 -= 8;
      if ( v12 != v6 )
      {
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v12, v6, v8, v17);
      }
      v9 -= 8;
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v6, v9);
    }
    if ( v11 == a3 )
    {
      break;
    }
    if ( v9 != v11 )
    {
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v6, v9, v8, v6);
    }
    v9 += 8;
    v6 += 8;
LABEL_36:
    v11 += 8;
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v17, v13);
  }
  result = a1;
  *a1 = v6;
  a1[1] = v9;
  return result;
}
