/*
 * XREFs of ??$InitGlobalWithStorage@VProcessTestManager@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC44C
 * Callers:
 *     TipInitializeGlobals @ 0x180042844 (TipInitializeGlobals.c)
 * Callees:
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800D1B1C (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip2::details::ProcessTestManager,tip2::details::TestRecoveryContext *>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rax

  if ( a1 )
  {
    if ( a1 == 1 && tip2::details::g_ptestsProcess )
    {
      tip2::details::ProcessTestManager::~ProcessTestManager(tip2::details::g_ptestsProcess);
      tip2::details::g_ptestsProcess = 0LL;
    }
  }
  else if ( !tip2::details::g_ptestsProcess )
  {
    v4 = *a4;
    qword_180378830 = 0LL;
    qword_180378818 = 0LL;
    xmmword_180378820 = 0LL;
    if ( v4 )
      *(_QWORD *)(v4 + 8) = &xmmword_180378820;
    tip2::details::g_ptestsProcess = (tip2::details::ProcessTestManager *)&qword_180378818;
  }
}
