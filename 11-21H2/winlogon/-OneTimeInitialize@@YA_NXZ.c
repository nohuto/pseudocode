/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x140034E18
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140034D08 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x140094EF8 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x140095020 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_053d9619be673c5bb5f0881f47add00b_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
