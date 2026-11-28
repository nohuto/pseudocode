/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180225A44
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::metadata__ @ 0x18000BE80 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--me.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata__ @ 0x18000BFE0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::metadata__ @ 0x18000C070 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata__ @ 0x18000D280 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x18000D960 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--metadata.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__ @ 0x18000D9F0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__ @ 0x18000DA80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::metadata__ @ 0x18000DBE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x18000DD40 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--metadata_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__ @ 0x18000DEA0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--metadata__.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x1802168A4 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180216A98 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180216E98 (--0Metadata@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall bond::reflection::MetadataInit(char **a1, _BYTE *Src, _BYTE *a3, char **a4)
{
  size_t v8; // rbx
  size_t v9; // r8
  char *v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // r9
  char v14; // [rsp+50h] [rbp+8h]

  v14 = (char)a1;
  bond::Metadata::Metadata((bond::Metadata *)a1);
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( Src[v9] );
  std::string::assign(a1, Src, v9);
  do
    ++v8;
  while ( a3[v8] );
  std::string::assign(a1 + 4, a3, v8);
  v10 = (char *)(a1 + 8);
  if ( a1 + 8 != a4 )
  {
    v11 = *(_QWORD **)v10;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
      (__int64)(a1 + 8),
      (__int64)(a1 + 8),
      *(__int64 **)(*(_QWORD *)v10 + 8LL));
    v11[1] = v11;
    *v11 = v11;
    v11[2] = v11;
    a1[9] = 0LL;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_tag>(
      a1 + 8,
      a4,
      v14,
      v12);
  }
  return a1;
}
