/*
 * XREFs of ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x180073580
 * Callers:
 *     TipInitialize @ 0x180073104 (TipInitialize.c)
 *     TipInitializeGlobals @ 0x1800731AC (TipInitializeGlobals.c)
 * Callees:
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180083740 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x18010B29C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 */

void __fastcall tip2::details::ProcessTestManager::~ProcessTestManager(PVOID *this)
{
  unsigned __int64 *v2; // rbx
  unsigned __int64 i; // rsi

  tip2::details::ProcessTestManager::TestFailRemaining(this, 16405LL);
  v2 = (unsigned __int64 *)(this + 3);
  if ( this[1] )
  {
    for ( i = 0LL; i < *v2; ++i )
      std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>((char *)this[1] + 8 * i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this[1]);
    this[1] = 0LL;
  }
  this[2] = 0LL;
  *v2 = 0LL;
}
