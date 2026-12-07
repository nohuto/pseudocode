/*
 * XREFs of ?_Throw_bad_array_new_length@std@@YAXXZ
 * Callers:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@QEAU21@$$QEAU21@@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0IA@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0KI@@std@@YA_K_K@Z
 *     ??$_Get_size_of_n@$0PA@@std@@YA_K_K@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ?allocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@_K@Z
 *     ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z
 * Callees:
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_array_new_length(void)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0LL;
  pExceptionObject[1] = "bad array new length";
  pExceptionObject[0] = &std::bad_array_new_length::`vftable';
  throw (std::bad_array_new_length *)pExceptionObject;
}
