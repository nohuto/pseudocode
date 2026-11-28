/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134228
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801348DC (std--_Sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$?4U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180579268 (--$-4U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@$0A@@-$pair@HV.c)
 */

_DWORD *__fastcall std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // rbx
  _DWORD *v5; // r14
  int v6; // r15d
  _DWORD *v7; // rcx
  __int128 v8; // xmm0
  _DWORD *v9; // rsi
  __int128 v10; // xmm1
  _DWORD *v11; // rcx
  int v13; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v14[2]; // [rsp+28h] [rbp-50h] BYREF

  if ( a1 != a2 )
  {
    v4 = a1 + 10;
    if ( a1 + 10 != a2 )
    {
      v5 = a1 + 12;
      do
      {
        v7 = v4;
        v8 = *(_OWORD *)v5;
        v13 = *v4;
        v6 = v13;
        v9 = v4;
        v10 = *((_OWORD *)v5 + 1);
        *((_QWORD *)v5 + 2) = 0LL;
        *((_QWORD *)v5 + 3) = 7LL;
        *(_WORD *)v5 = 0;
        v14[0] = v8;
        v14[1] = v10;
        if ( v6 <= *a1 )
        {
          while ( 1 )
          {
            v9 -= 10;
            if ( v6 <= *v9 )
              break;
            std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(v7, v9);
            v7 = v9;
          }
        }
        else
        {
          if ( v4 != a1 )
          {
            do
            {
              v11 = v9;
              v9 -= 10;
              std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(v11, v9);
            }
            while ( v9 != a1 );
          }
          v7 = a1;
        }
        std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(v7, &v13);
        std::wstring::_Tidy_deallocate(v14);
        v4 += 10;
        v5 += 10;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
