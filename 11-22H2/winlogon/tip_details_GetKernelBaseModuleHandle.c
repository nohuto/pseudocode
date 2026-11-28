/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1400530B0
 * Callers:
 *     TestClose @ 0x140052D74 (TestClose.c)
 *     TestCreate @ 0x140052DD0 (TestCreate.c)
 *     TestOpen @ 0x140052E78 (TestOpen.c)
 *     TestQueryData @ 0x140052F28 (TestQueryData.c)
 *     TestReport @ 0x140052FC4 (TestReport.c)
 *     TestUnlockData @ 0x140053020 (TestUnlockData.c)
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
