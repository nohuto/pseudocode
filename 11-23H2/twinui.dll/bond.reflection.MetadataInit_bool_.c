/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_value_metadata__
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursProfile::Schema::s_isInitialized_metadata__
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_isInitialized_metadata__
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietMoment::Schema::s_isInitialized_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::s_isEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Notifications::BoolWithMetadata::Schema::s_value_metadata__
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursProfile::Schema::s_isInitialized_metadata__
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietMoment::Schema::s_isInitialized_metadata__
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall bond::reflection::MetadataInit<bool>(
        __int64 *a1,
        unsigned __int8 *a2,
        char *a3,
        __int64 a4,
        __int64 *a5)
{
  size_t v8; // rax

  bond::Metadata::Metadata((bond::Metadata *)a1);
  v8 = std::char_traits<char>::length(a3);
  std::string::assign(a1, a3, v8);
  *((_DWORD *)a1 + 20) = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    a1 + 8,
    a5);
  a1[11] = *a2;
  return a1;
}
