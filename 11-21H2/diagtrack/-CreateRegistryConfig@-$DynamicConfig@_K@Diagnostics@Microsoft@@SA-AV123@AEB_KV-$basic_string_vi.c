/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5DFC
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018DD90 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C3F60 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801C5300 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(
        __int64 a1,
        __int64 *a2,
        __m128i *a3,
        __m128i *a4)
{
  __m128i v5; // xmm1
  __int64 v6; // rdx
  __m128i v8; // [rsp+40h] [rbp-38h] BYREF
  __m128i v9; // [rsp+50h] [rbp-28h] BYREF
  __m128i v10; // [rsp+60h] [rbp-18h] BYREF
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  v11 = a1;
  v5 = *a3;
  v6 = *a2;
  v9 = *a4;
  v8 = 0uLL;
  v10 = v5;
  WORD2(v11) = 3;
  LODWORD(v11) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v6,
    (__int64)&v11,
    &v10,
    &v9,
    0,
    &v8,
    0);
  return a1;
}
