/*
 * XREFs of ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800D1568
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC574 (--$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@w.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 */

tip2::details::TestReportingCache *__fastcall tip2::details::TestReportingCache::TestReportingCache(
        tip2::details::TestReportingCache *this,
        struct tip2::details::TestRecoveryContext *a2)
{
  char *v2; // rdi
  _QWORD *FastFailOnErr; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  v2 = (char *)this + 16;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(0x20uLL, (unsigned __int64)a2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  *((_QWORD *)this + 8) = FastFailOnErr;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  if ( a2 )
    *(_QWORD *)a2 = v2;
  return this;
}
