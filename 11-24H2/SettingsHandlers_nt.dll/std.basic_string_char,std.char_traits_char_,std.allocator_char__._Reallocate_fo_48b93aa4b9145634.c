/*
 * XREFs of ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 * Callers:
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BlueLightReductionStatePerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SettingsPerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_source_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_state_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSchedule_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_targetColorTemperature_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
        __int64 a1,
        size_t a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // r14

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlen_string();
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::string::_Calculate_growth(a1, a2);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v8;
  v10 = v9;
  memcpy_0(v9, a4, a2);
  *((_BYTE *)v10 + a2) = 0;
  if ( v7 > 0xF )
  {
    std::_Deallocate<16,0>(*(void **)a1, v7 + 1);
  }
  *(_QWORD *)a1 = v10;
  return a1;
}
