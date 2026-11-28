/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801D11F4
 * Callers:
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180197684 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199548 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3F30 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x180132894 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4)
{
  _QWORD *v7; // rax
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v11; // [rsp+58h] [rbp-11h] BYREF
  __m128i v12; // [rsp+68h] [rbp-1h] BYREF
  __m128i v13; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v14[4]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+C8h] [rbp+5Fh] BYREF

  v15 = a1;
  v7 = std::wstring::wstring(v14, a2);
  v8 = *a4;
  v9 = *a3;
  LODWORD(v15) = 1;
  WORD2(v15) = 3;
  v11 = 0uLL;
  v12 = v8;
  v13 = v9;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    (__int64)v7,
    (__int64)&v15,
    &v13,
    &v12,
    1,
    &v11,
    0);
  return a1;
}
