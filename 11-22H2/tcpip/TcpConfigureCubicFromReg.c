/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C00C55F4
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00C8858 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C00C5684 (TcpCheckCubicHystartUshortParam.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartRounds", &ConservativeSlowStartRounds, 5LL);
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartGrowthDivisor", &ConservativeSlowStartGrowthDivisor, 4LL);
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  return TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
}
