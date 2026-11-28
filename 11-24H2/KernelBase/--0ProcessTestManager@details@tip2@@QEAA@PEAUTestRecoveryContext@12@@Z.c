/*
 * XREFs of ??0ProcessTestManager@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1801721FC
 * Callers:
 *     TipInitializeGlobals @ 0x1800731AC (TipInitializeGlobals.c)
 * Callees:
 *     <none>
 */

tip2::details::ProcessTestManager *__fastcall tip2::details::ProcessTestManager::ProcessTestManager(
        tip2::details::ProcessTestManager *this,
        struct tip2::details::TestRecoveryContext *a2)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  if ( a2 )
    *((_QWORD *)a2 + 1) = (char *)this + 8;
  return this;
}
