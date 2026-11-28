/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@2@@Z @ 0x1800D5CB0
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x1800D4608 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_1800D4608.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@Z @ 0x1800D5D44 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@AEBU12@@?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@QEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@1@AEBU21@@Z @ 0x1800D45D4 (--$construct@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeReaso.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800D52A0 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Change.c)
 */

__int64 __fastcall std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = a1;
  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::_Growmap(a1);
  v4 = v3[4];
  v5 = v3[2] - 1LL;
  v3[3] &= v5;
  v6 = v5 & (v3[3] + v4);
  if ( !*(_QWORD *)(v3[1] + 8 * v6) )
  {
    a1 = operator new(0x28uLL);
    if ( !a1 )
      std::_Xbad_alloc();
    *(_QWORD *)(v3[1] + 8 * v6) = a1;
  }
  result = std::_Wrap_alloc<std::allocator<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>>::construct<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason> const &>(
             (__int64)a1,
             *(_QWORD *)(v3[1] + 8 * v6),
             a2);
  ++v3[4];
  return result;
}
