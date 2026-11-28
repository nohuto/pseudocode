/*
 * XREFs of ??$_Buynode@U?$pair@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x180032EA8
 * Callers:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@bond@@YA?AV?$map@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@@8@V?$allocator@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@8@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@2@@Z @ 0x180031874 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4HandwritingPanelB.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x180032F5C (-_Buynode0@-$_Tree_buy@U-$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@I.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType const,std::string>>::_Buynode<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,std::string>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  _QWORD *v5; // r15
  _QWORD *v6; // rsi

  v3 = std::_Tree_buy<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType const,std::string>>::_Buynode0(&Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::_value_to_name_HandwritingPanelBehaviorType);
  *(_WORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 32) = *(_DWORD *)a2;
  v4 = (_QWORD *)(v3 + 40);
  v5 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(v3 + 64) = 15LL;
  *(_QWORD *)(v3 + 56) = 0LL;
  *(_BYTE *)(v3 + 40) = 0;
  v6 = (_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(a2 + 32) >= 0x10uLL )
  {
    *v4 = *v5;
    *v5 = 0LL;
  }
  else if ( *v6 != -1LL )
  {
    memmove_0(v4, (const void *)(a2 + 8), *v6 + 1LL);
  }
  *(_QWORD *)(v3 + 56) = *v6;
  *(_QWORD *)(v3 + 64) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 15LL;
  *v6 = 0LL;
  *(_BYTE *)v5 = 0;
  return v3;
}
