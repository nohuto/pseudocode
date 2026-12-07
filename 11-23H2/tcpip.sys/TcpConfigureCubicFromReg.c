/*
 * XREFs of TcpConfigureCubicFromReg
 * Callers:
 *     TcpReloadRegistryConfig
 * Callees:
 *     TcpCheckCubicHystartUshortParam
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicHystartUshortParam((__int64)L"ConservativeSlowStartRounds", &ConservativeSlowStartRounds, 5);
  TcpCheckCubicHystartUshortParam(
    (__int64)L"ConservativeSlowStartGrowthDivisor",
    &ConservativeSlowStartGrowthDivisor,
    4);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMinEta", &CubicHystartMinEta, 4000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMaxEta", &CubicHystartMaxEta, 16000);
  return TcpCheckCubicHystartUshortParam((__int64)L"HystartNSampling", &CubicHystartNSampling, 8);
}
