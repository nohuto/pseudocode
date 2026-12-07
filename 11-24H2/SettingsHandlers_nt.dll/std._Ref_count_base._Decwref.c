/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 * Callers:
 *     ??$?4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAV01@AEBV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z
 *     ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ
 *     ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ??1?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@XZ
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??1SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA@XZ
 *     ??1UserCache@UserHelpers@@EEAA@XZ
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??__F_S_scheduler@?1??_GetStaticAmbientSchedulerStorage@details@Concurrency@@YAPEAV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ@YAXXZ
 *     ??__FcachedForProcess@?1??GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXXZ
 *     ??__FuserCache@?1??GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__s_weakSharedHelper___0
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance___0
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
  }
}
