/*
 * XREFs of ??$?0V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@0AEBV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@@Z @ 0x18027B930
 * Callers:
 *     ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x18027CD30 (-AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V-$span@$$.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x18027BEE0 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 */

_QWORD *std::vector<Microsoft::Diagnostics::TargetingRule>::vector<Microsoft::Diagnostics::TargetingRule>(
        _QWORD *a1,
        __m128i *a2,
        __m128i *a3,
        ...)
{
  unsigned __int64 v3; // xmm0_8
  __m128i v4; // xmm1
  __m128i v6; // xmm2
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v3 = a3[1].m128i_u64[0];
  v4 = *a3;
  *a1 = 0LL;
  v6 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v7 = v6.m128i_i64[0];
  if ( v6.m128i_i64[0] != v4.m128i_i64[0]
    || (v7 = _mm_srli_si128(v6, 8).m128i_u64[0], v7 != _mm_srli_si128(v4, 8).m128i_u64[0])
    || a2[1].m128i_i64[0] > v3 )
  {
    _o_terminate(v7);
    __debugbreak();
    JUMPOUT(0x18027B9E8LL);
  }
  v8 = a2[1].m128i_i64[0];
  v11 = a3[1].m128i_i64[0];
  v10 = v8;
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Construct_n<Microsoft::Diagnostics::TargetingRule * const &,Microsoft::Diagnostics::TargetingRule * const &>(
    a1,
    0xCCCCCCCCCCCCCCCDuLL * ((v11 - v8) >> 3),
    &v10,
    (__int64 *)va);
  return a1;
}
