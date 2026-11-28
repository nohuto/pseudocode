/*
 * XREFs of ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x1800C9404
 * Callers:
 *     ??4QuietHoursProfile@DoNotDisturb@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800CEA78 (--4QuietHoursProfile@DoNotDisturb@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800CEB4C (--4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF9FC (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x1800C9534 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$cha.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B18 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B38 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
        __int64 *a1,
        _QWORD *a2,
        char a3,
        __int64 a4)
{
  _QWORD *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // r8
  __int64 v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx

  LOBYTE(a4) = a3;
  *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                           a1,
                           *(_QWORD *)(*a2 + 8LL),
                           *a1,
                           a4);
  v6 = (_QWORD *)*a1;
  a1[1] = a2[1];
  v7 = v6[1];
  if ( *(_BYTE *)(v7 + 25) )
  {
    *v6 = v6;
    result = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    v8 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min(v7);
    *v9 = v8;
    result = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(
               *(_QWORD *)(*a1 + 8),
               *a1,
               v9,
               v10);
    *(_QWORD *)(v12 + 16) = result;
  }
  return result;
}
