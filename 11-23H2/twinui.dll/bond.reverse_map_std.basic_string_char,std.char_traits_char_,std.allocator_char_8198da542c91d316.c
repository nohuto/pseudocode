/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@bond@@YA?AV?$map@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@@2@@Z
 * Callers:
 *     Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_initializer_for___value_to_name_ChangeReason__
 * Callees:
 *     ??0?$_Tree_comp@$0A@V?$_Tmap_traits@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA@AEBU?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@1@AEBV?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@1@@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$map@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBW4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *bond::reverse_map<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>()
{
  __int64 v0; // rcx
  int *v1; // rbx
  _QWORD *v2; // rax
  int *i; // rax

  std::_Tree_comp<0,std::_Tmap_traits<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>::_Tree_comp<0,std::_Tmap_traits<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>(&Windows::Data::Notifications::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason);
  v1 = *(int **)Windows::Data::Notifications::_bond_enumerators::ChangeReason::_name_to_value_ChangeReason;
  while ( v1 != (int *)Windows::Data::Notifications::_bond_enumerators::ChangeReason::_name_to_value_ChangeReason )
  {
    v2 = (_QWORD *)std::map<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string>::operator[](
                     v0,
                     v1 + 16);
    std::string::operator=(v2, (_QWORD *)v1 + 4);
    if ( !*((_BYTE *)v1 + 25) )
    {
      v0 = *((_QWORD *)v1 + 2);
      if ( *(_BYTE *)(v0 + 25) )
      {
        for ( i = (int *)*((_QWORD *)v1 + 1); !*((_BYTE *)i + 25) && v1 == *((int **)i + 2); i = (int *)*((_QWORD *)i + 1) )
        {
          v1 = i;
        }
      }
      else
      {
        i = (int *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v0);
      }
      v1 = i;
    }
  }
  return &Windows::Data::Notifications::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason;
}
