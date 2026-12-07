/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___(
        __int64 *a1,
        __int64 *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rcx
  int InstalledInputMethodsList; // eax
  const unsigned __int16 *i; // rsi
  int v9; // esi
  const unsigned __int16 *v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  while ( a1 != a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v6 = (__int64)a1;
    if ( (unsigned __int64)a1[3] >= 8 )
    {
      v6 = *a1;
    }
    InstalledInputMethodsList = GetInstalledInputMethodsList(v6, &v12);
    *(_DWORD *)a3 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      v11[0] = (const unsigned __int16 *)a1;
      v11[1] = a3;
      for ( i = (const unsigned __int16 *)v12;
            i != *((const unsigned __int16 **)&v12 + 1) && !lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()(v11, i);
            i += 16 )
      {
        ;
      }
    }
    v9 = *(_DWORD *)a3;
    std::vector<std::wstring>::_Tidy((__int64)&v12);
    if ( v9 >= 0 )
    {
      return 1;
    }
    a1 += 4;
  }
  return 0;
}
