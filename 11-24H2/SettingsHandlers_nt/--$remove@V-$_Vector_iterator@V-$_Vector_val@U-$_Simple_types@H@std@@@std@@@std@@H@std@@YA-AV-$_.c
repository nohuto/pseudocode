/*
 * XREFs of ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@H@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@V10@V10@AEBH@Z @ 0x180153114
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x180027648 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     __std_find_trivial_4 @ 0x180061080 (__std_find_trivial_4.c)
 */

__m128i **__fastcall std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,int>(
        __m128i **a1,
        const __m128i *a2,
        const __m128i *a3,
        unsigned int *a4)
{
  const __m128i *trivial_4; // rax
  __m128i *v8; // rdx
  __m128i **result; // rax

  trivial_4 = _std_find_trivial_4(a2, a3, *a4);
  v8 = (__m128i *)trivial_4;
  if ( trivial_4 != a3 )
  {
    while ( 1 )
    {
      trivial_4 = (const __m128i *)((char *)trivial_4 + 4);
      if ( trivial_4 == a3 )
        break;
      if ( trivial_4->m128i_i32[0] != *a4 )
      {
        v8->m128i_i32[0] = trivial_4->m128i_i32[0];
        v8 = (__m128i *)((char *)v8 + 4);
      }
    }
  }
  result = a1;
  *a1 = v8;
  return result;
}
