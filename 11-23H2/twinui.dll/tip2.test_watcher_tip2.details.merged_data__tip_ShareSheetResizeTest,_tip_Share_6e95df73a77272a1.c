/*
 * XREFs of ??B?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 */

bool __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator bool(
        __int64 a1)
{
  return tip2::details::shared_data<1,0,0>::is_running(*(_QWORD *)(a1 + 48) + 8LL);
}
