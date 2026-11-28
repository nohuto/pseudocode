/*
 * XREFs of ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800EC0D8
 * Callers:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BC68 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     TestReport @ 0x18006BF6C (TestReport.c)
 *     TestUnlockData @ 0x18006DE90 (TestUnlockData.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800A43C8 (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180244FD0 (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 *     TestClose @ 0x180246934 (TestClose.c)
 *     TestCreate @ 0x180246990 (TestCreate.c)
 *     TestQueryData @ 0x180246A28 (TestQueryData.c)
 * Callees:
 *     <none>
 */

HINSTANCE wil_details_GetKernelBaseModuleHandle(void)
{
  HINSTANCE result; // rax

  result = g_wil_details_kernelbaseModuleHandle;
  if ( !g_wil_details_kernelbaseModuleHandle )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    g_wil_details_kernelbaseModuleHandle = result;
  }
  return result;
}
