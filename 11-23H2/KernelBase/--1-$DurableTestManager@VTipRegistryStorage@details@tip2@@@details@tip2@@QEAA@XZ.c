/*
 * XREFs of ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x1800D18A8
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC3F8 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1AA0 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??1TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1CF0 (--1TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 */

void __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::~DurableTestManager<tip2::details::TipRegistryStorage>(
        _QWORD *a1)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 i; // rbx
  void *v4; // rbx
  HANDLE ProcessHeap; // rax

  tip2::details::TipRegistryStorage::~TipRegistryStorage((tip2::details::TipRegistryStorage *)(a1 + 4));
  v2 = a1 + 3;
  if ( a1[1] )
  {
    for ( i = 0LL; i < *v2; ++i )
      std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(a1[1] + 8 * i);
    v4 = (void *)a1[1];
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v4);
    a1[1] = 0LL;
  }
  a1[2] = 0LL;
  *v2 = 0LL;
}
