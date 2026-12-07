/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@IEAAXXZ
 * Callers:
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAA@XZ
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason______::_1_::catch$8
 * Callees:
 *     ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAAXXZ
 */

__int64 __fastcall std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::_Tidy(
        _QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx

  while ( a1[4] )
  {
    result = std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::pop_back(a1);
  }
  v3 = a1[2];
  while ( v3 )
  {
    result = a1[1];
    --v3;
    v4 = *(_QWORD *)(result + 8 * v3);
    if ( v4 )
    {
      result = operator delete(v4);
    }
  }
  v5 = a1[1];
  if ( v5 )
  {
    result = operator delete(v5);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
  return result;
}
