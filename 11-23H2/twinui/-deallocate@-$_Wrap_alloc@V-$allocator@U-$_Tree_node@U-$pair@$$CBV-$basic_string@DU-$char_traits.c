/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@PEAX@2@_K@Z @ 0x1800D1760
 * Callers:
 *     _std::_Tree_alloc_0_std::_Tree_base_types_std::pair_unsigned___int64_const__bool__std::allocator_std::pair_unsigned___int64_const__bool_______::_Buyheadnode_::_1_::catch$0 @ 0x1800D0CF2 (_std--_Tree_alloc_0_std--_Tree_base_types_std--pair_unsigned___int64_const__bool__std--allocator.c)
 *     _std::_Tree_alloc_0_std::_Tree_base_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::_Buyheadnode_::_1_::catch$0 @ 0x1800D0D52 (_std--_Tree_alloc_0_std--_Tree_base_types_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     _std::_Tree_buy_std::pair_unsigned___int64_const__bool__std::allocator_std::pair_unsigned___int64_const__bool_____::_Buynode0_::_1_::catch$0 @ 0x1800D0E30 (_std--_Tree_buy_std--pair_unsigned___int64_const__bool__std--allocator_std--pair_un_ea_1800D0E30.c)
 *     _std::_Tree_buy_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Buynode0_::_1_::catch$0 @ 0x1800D0E9C (_std--_Tree_buy_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s_ea_1800D0E9C.c)
 *     _std::_Tree_alloc_0_std::_Tree_base_types_std::pair_enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_const__std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_const__std::basic_string_char_std::char_traits_char__std::allocator_char___________::_Buyheadnode_::_1_::catch$0 @ 0x1800D49EE (_std--_Tree_alloc_0_std--_Tree_base_types_std--pair_enum_Windows--Data--Notifications--_bond_enu.c)
 *     _std::_Tree_buy_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason_____::_Buynode0_::_1_::catch$0 @ 0x1800D4A63 (_std--_Tree_buy_std--pair_std--basic_string_char_std--char_traits_char__std--alloca_ea_1800D4A63.c)
 *     _std::_Tree_buy_std::pair_enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_const__std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_const__std::basic_string_char_std::char_traits_char__std::allocator_char_________::_Buynode0_::_1_::catch$0 @ 0x1800D4AD0 (_std--_Tree_buy_std--pair_enum_Windows--Data--Notifications--_bond_enumerators--ChangeReason--Ch.c)
 *     _std::_Tree_buy_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_____::_Buynode0_::_1_::catch$0 @ 0x1800D689F (_std--_Tree_buy_std--pair_std--basic_string_char_std--char_traits_char__std--alloca_ea_1800D689F.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<std::string const,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>,void *>>>::deallocate(
        __int64 a1,
        void *a2)
{
  operator delete(a2);
}
