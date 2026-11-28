/*
 * XREFs of ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800D7D70
 * Callers:
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BC1C4 (--$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestCon.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800D2D4C (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::details::IsTestTimedOut(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int128 v4; // rtt
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax

  v4 = *(_QWORD *)a1 - a2;
  v5 = a4;
  v6 = v4 / *(__int64 *)(a1 + 8) - a4;
  if ( (__int64)(v4 / *(__int64 *)(a1 + 8)) <= v5 )
    v6 = 0LL;
  if ( (a3 & 0x20) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 20);
  }
  else if ( (a3 & 0x40) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 24);
  }
  else
  {
    v7 = *(unsigned int *)(a1 + 16);
  }
  return v6 >= v7;
}
