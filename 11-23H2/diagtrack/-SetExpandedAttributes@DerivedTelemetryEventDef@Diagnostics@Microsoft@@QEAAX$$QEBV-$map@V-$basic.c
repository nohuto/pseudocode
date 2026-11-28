/*
 * XREFs of ?SetExpandedAttributes@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAAX$$QEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@std@@@Z @ 0x1802315D8
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180155E18 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18022DBD4 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_ea_18022DBD4.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180231AA0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180231AA0.c)
 */

void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::SetExpandedAttributes(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rbx
  _QWORD *v4; // r8
  __int64 v5; // rcx
  _QWORD *v6; // rax
  char v7; // r9
  _QWORD *v8; // r8
  __int64 v9; // rax
  __int64 i; // rcx
  char v11; // [rsp+30h] [rbp+8h]

  v2 = (__int64 *)(a1 + 296);
  if ( (_QWORD *)(a1 + 296) != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::clear(a1 + 296);
    *(_QWORD *)(*v2 + 8) = std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::_Copy_tag>(
                             v2,
                             *(_QWORD *)(*a2 + 8LL),
                             *v2,
                             v11);
    v4 = (_QWORD *)*v2;
    v2[1] = a2[1];
    v5 = v4[1];
    if ( *(_BYTE *)(v5 + 25) )
    {
      *v4 = v4;
      *(_QWORD *)(*v2 + 16) = *v2;
    }
    else
    {
      v6 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v5);
      *v8 = v6;
      v9 = *(_QWORD *)(*v2 + 8);
      for ( i = *(_QWORD *)(v9 + 16); *(_BYTE *)(i + 25) == v7; i = *(_QWORD *)(i + 16) )
        v9 = i;
      *(_QWORD *)(*v2 + 16) = v9;
    }
  }
}
