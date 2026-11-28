/*
 * XREFs of ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1800B10C0
 * Callers:
 *     ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B172C (-EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5254 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1800B6DDC (-ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1800B7174 (-ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B7340 (-SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1800B7AFC (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802429C0 (-OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242BC0 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x180243D20 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x180244100 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180244370 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800B99D8 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( v1 )
    return tip2::details::shared_data<1,0,0>::is_running(v1 + 8);
  return result;
}
