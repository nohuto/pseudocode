/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ
 * Callers:
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ
 *     TerminateUmfdHost
 *     WinMain
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
