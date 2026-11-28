/*
 * XREFs of ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x1800D11E4
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x1800DB880 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     <none>
 */

tip2::details::ExpiredTestContext *__fastcall tip2::details::ExpiredTestContext::ExpiredTestContext(
        tip2::details::ExpiredTestContext *this)
{
  tip2::details::ExpiredTestContext *result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 7) = 0;
  PerformanceCounter.QuadPart = 0LL;
  *((_DWORD *)this + 4) = 14400000;
  *((_DWORD *)this + 5) = 86400000;
  *((_DWORD *)this + 6) = 604800000;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  PerformanceFrequency.QuadPart = 0LL;
  *(LARGE_INTEGER *)this = PerformanceCounter;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = this;
  *((_QWORD *)this + 1) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
