/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___ @ 0x18022F75C
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x18022FE30 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x18022F818 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022FBC4 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  _QWORD *v6; // rcx
  int InstalledInputMethodsList; // eax
  __int64 i; // rsi
  int v9; // esi
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  while ( a1 != a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v6 = a1;
    if ( a1[3] >= 8uLL )
      v6 = (_QWORD *)*a1;
    InstalledInputMethodsList = GetInstalledInputMethodsList(v6, &v12);
    *a3 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      v11[0] = a1;
      v11[1] = a3;
      for ( i = v12;
            i != *((_QWORD *)&v12 + 1) && !(unsigned __int8)lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()(v11, i);
            i += 32LL )
      {
        ;
      }
    }
    v9 = *a3;
    std::vector<std::wstring>::_Tidy((__int64)&v12);
    if ( v9 >= 0 )
      return 1;
    a1 += 4;
  }
  return 0;
}
