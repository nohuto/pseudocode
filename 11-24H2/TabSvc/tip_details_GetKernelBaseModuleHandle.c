/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x18003126C
 * Callers:
 *     TestClose @ 0x180030928 (TestClose.c)
 *     TestCreate @ 0x18003097C (TestCreate.c)
 *     TestOpen @ 0x180030A18 (TestOpen.c)
 *     TestQueryData @ 0x180030ABC (TestQueryData.c)
 *     TestReport @ 0x180030B4C (TestReport.c)
 *     TestUnlockData @ 0x180030BA0 (TestUnlockData.c)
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
