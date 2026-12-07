/*
 * XREFs of ??1Metadata@bond@@QEAA@XZ
 * Callers:
 *     ??1FieldDef@bond@@QEAA@XZ
 *     ??1StructDef@bond@@QEAA@XZ
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_state_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSchedule_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata___::_1_::dtor$3
 *     __dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata___::_1_::dtor$3
 *     _bond::reflection::MetadataInit_::_1_::dtor$0
 *     _bond::reflection::MetadataInit_::_1_::dtor$0_0
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$1
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::_Construct_n_bond::FieldDef___const_&_bond::FieldDef___const_&__::_1_::dtor$2
 *     _Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::GetMetadata_::_1_::dtor$71
 *     _Windows::Data::BlueLightReduction::Settings::Schema::GetMetadata_::_1_::dtor$71
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$18
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$4
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$25
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$5
 *     _Windows::Data::LunarCalendar::Schema::GetMetadata_::_1_::dtor$71
 *     _Windows::Data::LunarCalendarPerDevice::Schema::GetMetadata_::_1_::dtor$88
 *     _Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata_::_1_::dtor$25
 *     _Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata_::_1_::dtor$5
 *     _Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::GetMetadata_::_1_::dtor$25
 *     _Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::GetMetadata_::_1_::dtor$5
 *     _Windows::Data::Settings::MultiTasking::SnapWindows::Schema::GetMetadata_::_1_::dtor$25
 *     _Windows::Data::Settings::MultiTasking::SnapWindows::Schema::GetMetadata_::_1_::dtor$5
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall bond::Metadata::~Metadata(bond::Metadata *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx
  void *v4; // rcx
  unsigned __int64 v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  void *Block; // [rsp+58h] [rbp+38h] BYREF

  v1 = *((_QWORD *)this + 21);
  if ( v1 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 18), 2 * v1 + 2);
  }
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 72) = 0;
  v3 = *((_QWORD *)this + 17);
  if ( v3 > 0xF )
  {
    v4 = (void *)*((_QWORD *)this + 14);
    v9 = v3 + 1;
    Block = v4;
    if ( v3 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v4 = Block;
    }
    operator delete(v4);
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 15LL;
  *((_BYTE *)this + 112) = 0;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)this + 64,
    (__int64)this + 64,
    *(__int64 **)(*((_QWORD *)this + 8) + 8LL));
  operator delete(*((void **)this + 8));
  v5 = *((_QWORD *)this + 7);
  if ( v5 > 0xF )
  {
    v6 = (void *)*((_QWORD *)this + 4);
    v9 = v5 + 1;
    Block = v6;
    if ( v5 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v6 = Block;
    }
    operator delete(v6);
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 15LL;
  *((_BYTE *)this + 32) = 0;
  v7 = *((_QWORD *)this + 3);
  if ( v7 > 0xF )
  {
    v8 = *(void **)this;
    v9 = v7 + 1;
    Block = v8;
    if ( v7 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v8 = Block;
    }
    operator delete(v8);
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 15LL;
  *(_BYTE *)this = 0;
}
