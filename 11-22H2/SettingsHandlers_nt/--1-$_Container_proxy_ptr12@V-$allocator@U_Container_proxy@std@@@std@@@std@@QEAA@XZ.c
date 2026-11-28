/*
 * XREFs of ??1?$_Container_proxy_ptr12@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@XZ @ 0x180250E9C
 * Callers:
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180250C38 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180250D04 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveState@3.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180250DD0 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeSource@.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180252414 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCalendar.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType______::_1_::dtor$0 @ 0x18027A051 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>::~_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x10uLL);
}
