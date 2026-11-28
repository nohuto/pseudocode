/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180251048
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0 @ 0x180279FAF (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allocator_char___.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x18027A105 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 *     _Windows::Data::LunarCalendarPerDevice::Schema::GetMetadata_::_1_::dtor$2 @ 0x18027A249 (_Windows--Data--LunarCalendarPerDevice--Schema--GetMetadata_--_1_--dtor$2.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2 @ 0x18027A2A3 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_18027A2A3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        void **a1)
{
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(a1);
}
