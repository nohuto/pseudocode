/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800DE280
 * Callers:
 *     TestClose @ 0x1800DDF84 (TestClose.c)
 *     TestCreate @ 0x1800DDFD8 (TestCreate.c)
 *     TestOpen @ 0x1800DE074 (TestOpen.c)
 *     TestQueryData @ 0x1800DE118 (TestQueryData.c)
 *     TestReport @ 0x1800DE1A8 (TestReport.c)
 *     TestUnlockData @ 0x1800DE1FC (TestUnlockData.c)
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
