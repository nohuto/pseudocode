/*
 * XREFs of ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18019A1F4
 * Callers:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x180167A6C (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(
        Microsoft::Diagnostics::BackoffConfig *this,
        int a2,
        unsigned int a3)
{
  int v5; // eax
  double v6; // xmm3_8
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 672);
  v6 = ((double)v5 + 100.0) / 100.0 * (double)a2;
  v7 = (int)((100.0 - (double)v5) / 100.0 * (double)a2);
  v8 = (int)v6;
  if ( v7 < a3 )
    v7 = a3;
  if ( v8 < a3 )
    v8 = a3;
  if ( v7 > v8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\BackoffConfig.h",
      (const char *)0x80004005LL,
      v10);
  return Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(v7, v8);
}
