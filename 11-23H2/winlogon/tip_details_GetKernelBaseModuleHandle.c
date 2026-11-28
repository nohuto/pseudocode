/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x140053CD0
 * Callers:
 *     TestClose @ 0x140053994 (TestClose.c)
 *     TestCreate @ 0x1400539F0 (TestCreate.c)
 *     TestOpen @ 0x140053A98 (TestOpen.c)
 *     TestQueryData @ 0x140053B48 (TestQueryData.c)
 *     TestReport @ 0x140053BE4 (TestReport.c)
 *     TestUnlockData @ 0x140053C40 (TestUnlockData.c)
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
