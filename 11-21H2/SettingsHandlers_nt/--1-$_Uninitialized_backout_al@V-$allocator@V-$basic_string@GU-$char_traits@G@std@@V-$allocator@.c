/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002CD04
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData_::_1_::dtor$5 @ 0x180237963 (_SystemSettings--Accessibility--CBrailleLogicSingleton--InitializeSerialPortData_--_1_--dtor$5.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::assign_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________0__::_1_::dtor$0 @ 0x18023F540 (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_18023F540.c)
 *     _SystemSettings::Speech::AddVoicesAction::Invoke_::_1_::dtor$3 @ 0x18023F656 (_SystemSettings--Speech--AddVoicesAction--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstall_::_1_::dtor$2 @ 0x180240024 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstall_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<std::wstring>>(*a1, a1[1]);
}
