/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18005F130
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::s_isEnabled_metadata__ @ 0x180002D80 (_dynamic_initializer_for__Windows--Data--Input--InkAndPen--ShellHandwriting--Schema--s_isEnabled.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursProfile::Schema::s_isInitialized_metadata__ @ 0x180003590 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--QuietHoursProfile--Schema--s_isInitialize.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_isInitialized_metadata__ @ 0x1800035F0 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--QuietHoursSettings--Schema--s_isInitializ.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietMoment::Schema::s_isInitialized_metadata__ @ 0x180003650 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--QuietMoment--Schema--s_isInitialized_meta.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_value_metadata__ @ 0x1800038F0 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--BoolWithMetadata--Schema--s_value_metadat.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursProfile::Schema::s_isInitialized_metadata__ @ 0x180003DA0 (_dynamic_initializer_for__Windows--Data--Notifications--QuietHoursProfile--Schema--s_isInitializ.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__ @ 0x180003E00 (_dynamic_initializer_for__Windows--Data--Notifications--QuietHoursSettings--Schema--s_isInitiali.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietMoment::Schema::s_isInitialized_metadata__ @ 0x180003E60 (_dynamic_initializer_for__Windows--Data--Notifications--QuietMoment--Schema--s_isInitialized_met.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::BoolWithMetadata::Schema::s_value_metadata__ @ 0x180004100 (_dynamic_initializer_for__Windows--Data--Notifications--BoolWithMetadata--Schema--s_value_metada.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002DF40 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002EA50 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18005F1AC (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18005F23C (--0Metadata@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit<bool>(
        bond::Metadata *a1,
        unsigned __int8 *a2,
        char *a3,
        __int64 a4,
        _QWORD *a5)
{
  size_t v8; // rax

  bond::Metadata::Metadata(a1);
  v8 = std::char_traits<char>::length(a3);
  std::string::assign(a1, a3, v8);
  *((_DWORD *)a1 + 20) = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    (_QWORD *)a1 + 8,
    a5);
  *((_QWORD *)a1 + 11) = *a2;
  return a1;
}
