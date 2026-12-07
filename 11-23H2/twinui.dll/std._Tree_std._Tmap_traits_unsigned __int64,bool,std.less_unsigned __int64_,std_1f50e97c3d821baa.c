/*
 * XREFs of ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z
 * Callers:
 *     ??4QuietHoursProfile@DoNotDisturb@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Copy<std::integral_constant<bool,0>>(
        __int64 *a1,
        _QWORD *a2,
        char a3)
{
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // r8
  __int64 result; // rax
  __int64 v10; // rdx

  *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                           a1,
                           *(_QWORD *)(*a2 + 8LL),
                           *a1,
                           a3);
  v5 = (_QWORD *)*a1;
  a1[1] = a2[1];
  v6 = v5[1];
  if ( *(_BYTE *)(v6 + 25) )
  {
    *v5 = v5;
    result = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v6);
    *v8 = v7;
    result = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*(_QWORD *)(*a1 + 8));
    *(_QWORD *)(v10 + 16) = result;
  }
  return result;
}
