/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800BBAF8
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5254 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B7340 (-SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1800B7AFC (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 *     ?persist_cached_test_results@tip2@@YAXXZ @ 0x1800BA1F0 (-persist_cached_test_results@tip2@@YAXXZ.c)
 *     TestClose @ 0x1800BB7BC (TestClose.c)
 *     TestCreate @ 0x1800BB818 (TestCreate.c)
 *     TestOpen @ 0x1800BB8C0 (TestOpen.c)
 *     TestQueryData @ 0x1800BB970 (TestQueryData.c)
 *     TestReport @ 0x1800BBA0C (TestReport.c)
 *     TestUnlockData @ 0x1800BBA68 (TestUnlockData.c)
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
