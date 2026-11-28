/*
 * XREFs of ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180065D88
 * Callers:
 *     ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005BEF0 (--$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV.c)
 *     ??$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005C0F0 (--$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_d.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D6C8C (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     ??$call_load@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C1ED4 (--$call_load@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AV-$clo.c)
 *     ??$call_load@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C20D4 (--$call_load@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_s.c)
 *     ??$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CCA2C (--$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cl.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801F4CEC (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801F4EEC (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::convert_cloud_store_load_options(char a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (a1 & 1) != 0;
  if ( (a1 & 4) != 0 )
  {
    if ( (a1 & 1) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x709,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    result = (unsigned int)result | 2;
  }
  if ( (a1 & 8) != 0 )
    result = (unsigned int)result | 4;
  if ( (a1 & 0x10) != 0 )
    return (unsigned int)result | 8;
  return result;
}
