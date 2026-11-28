/*
 * XREFs of ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800221CC
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__ @ 0x1800022D0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_defaultAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x180002330 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s__ea_180002330.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__ @ 0x1800027F0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_toolId_metadata_.c)
 * Callees:
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180022648 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18002312C (--0Metadata@bond@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002373C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180023E40 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit<int>(
        bond::Metadata *a1,
        int *a2,
        void *a3,
        __int64 a4,
        __int64 a5)
{
  size_t v8; // rax

  bond::Metadata::Metadata(a1);
  v8 = std::char_traits<char>::length(a3);
  std::string::assign(a1, a3, v8);
  *((_DWORD *)a1 + 20) = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    (char *)a1 + 64,
    a5);
  *((_QWORD *)a1 + 12) = *a2;
  return a1;
}
