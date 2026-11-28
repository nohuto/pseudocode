/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x1802967D4
 * Callers:
 *     _bond::mapped_at_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________::_1_::dtor$1 @ 0x180294D20 (_bond--mapped_at_std--basic_string_unsigned_short_std--char_traits_unsigned_short___ea_180294D20.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18029E824 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

void __fastcall std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>::~pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>(
        void **a1)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a1 + 4);
  std::wstring::_Tidy(a1, 1, 0LL);
}
