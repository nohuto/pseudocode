/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x140040108
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140040048 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400AB66C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x1400AB794 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
