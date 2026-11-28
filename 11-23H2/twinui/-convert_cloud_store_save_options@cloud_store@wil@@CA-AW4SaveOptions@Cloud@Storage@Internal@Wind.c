/*
 * XREFs of ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1803E864C
 * Callers:
 *     ??$call_save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CAB8C (--$call_save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CAEA4 (--$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store.c)
 *     ??$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CB1BC (--$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_r.c)
 *     ??$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E56C8 (--$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::convert_cloud_store_save_options(char a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a1 & 7) != 0 && (((a1 & 7) - 1LL) & a1 & 7) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1822LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  result = 1LL;
  if ( (a1 & 1) == 0 )
  {
    result = 2LL;
    if ( (a1 & 2) == 0 )
    {
      result = 0LL;
      if ( (a1 & 4) != 0 )
        result = 4LL;
    }
  }
  if ( (a1 & 0x10) != 0 )
    return (unsigned int)result | 0x20;
  return result;
}
