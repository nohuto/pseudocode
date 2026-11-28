/*
 * XREFs of ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800D1B1C
 * Callers:
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC44C (--$InitGlobalWithStorage@VProcessTestManager@details@tip2@@PEAUTestRecoveryContext@23@@details@w.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1A74 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800DB988 (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 */

void __fastcall tip2::details::ProcessTestManager::~ProcessTestManager(
        tip2::details::ProcessTestManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 *v4; // rsi
  unsigned __int64 i; // rbx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax

  tip2::details::ProcessTestManager::TestFailRemaining(this, 16405LL, a3);
  v4 = (unsigned __int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 1) )
  {
    for ( i = 0LL; i < *v4; ++i )
      std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>((tip2::details::ProcessTestData **)(*((_QWORD *)this + 1) + 8 * i));
    v6 = (void *)*((_QWORD *)this + 1);
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v6);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  *v4 = 0LL;
}
