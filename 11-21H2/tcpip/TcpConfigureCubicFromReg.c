/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C00B9A20
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00B6E84 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C00B9A9C (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C00BA1D4 (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
  return TcpCheckCubicHystartUshortParam(L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16LL);
}
