/*
 * XREFs of ??0TestReportingCache@details@tip@@QEAA@_N@Z @ 0x180034EE4
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x180034478 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

tip::details::TestReportingCache *__fastcall tip::details::TestReportingCache::TestReportingCache(
        tip::details::TestReportingCache *this,
        unsigned __int64 a2)
{
  _QWORD *FastFailOnErr; // rax
  unsigned __int64 v4; // rdx
  _QWORD *v5; // rax
  tip::details::TestReportingCache *result; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, a2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  FastFailOnErr[2] = FastFailOnErr;
  *((_WORD *)FastFailOnErr + 12) = 257;
  *((_QWORD *)this + 2) = FastFailOnErr;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v5 = tip::details_abi::RtlAllocateFastFailOnErr(0x20uLL, v4);
  *v5 = v5;
  v5[1] = v5;
  *((_QWORD *)this + 7) = v5;
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
