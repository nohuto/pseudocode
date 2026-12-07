/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@1@@Z
 * Callers:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@1@0@Z
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@XZ
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>::_Buynode<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType> &>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rsi
  void **v4; // rbx
  unsigned __int64 v5; // r14
  _QWORD *v6; // rcx
  const void *v7; // rdx
  void *v8; // rcx
  _QWORD *v9; // rax

  v3 = std::_Tree_buy<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>::_Buynode0();
  *((_WORD *)v3 + 12) = 0;
  v4 = (void **)(v3 + 4);
  v3[7] = 15LL;
  v3[6] = 0LL;
  *((_BYTE *)v3 + 32) = 0;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = v3 + 4;
  if ( v3 + 4 == (_QWORD *)a2 )
  {
    std::string::erase(v6, v5);
    std::string::erase(v4, 0LL, 0LL);
  }
  else if ( std::string::_Grow(v6, v5, 0) )
  {
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
    {
      v7 = *(const void **)a2;
    }
    else
    {
      v7 = (const void *)a2;
    }
    if ( v3[7] >= 0x10uLL )
    {
      v8 = *v4;
    }
    else
    {
      v8 = v3 + 4;
    }
    if ( v5 )
    {
      memcpy_0(v8, v7, v5);
    }
    if ( v3[7] >= 0x10uLL )
    {
      v9 = *v4;
    }
    else
    {
      v9 = v3 + 4;
    }
    v3[6] = v5;
    *((_BYTE *)v9 + v5) = 0;
  }
  *((_DWORD *)v3 + 16) = *(_DWORD *)(a2 + 32);
  return v3;
}
