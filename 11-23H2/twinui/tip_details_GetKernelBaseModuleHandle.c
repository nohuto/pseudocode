/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800BB9A8
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5104 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B71F0 (-SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1800B79AC (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 *     ?persist_cached_test_results@tip2@@YAXXZ @ 0x1800BA0A0 (-persist_cached_test_results@tip2@@YAXXZ.c)
 *     TestClose @ 0x1800BB66C (TestClose.c)
 *     TestCreate @ 0x1800BB6C8 (TestCreate.c)
 *     TestOpen @ 0x1800BB770 (TestOpen.c)
 *     TestQueryData @ 0x1800BB820 (TestQueryData.c)
 *     TestReport @ 0x1800BB8BC (TestReport.c)
 *     TestUnlockData @ 0x1800BB918 (TestUnlockData.c)
 * Callees:
 *     <none>
 */

HMODULE tip_details_GetKernelBaseModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_tip_details_kernelbaseModuleHandle;
  if ( !g_tip_details_kernelbaseModuleHandle )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = (__int64)result;
  }
  return result;
}
