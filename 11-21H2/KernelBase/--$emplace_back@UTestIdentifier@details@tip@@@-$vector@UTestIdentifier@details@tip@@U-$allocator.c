/*
 * XREFs of ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x18013F6FC
 * Callers:
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180032FF4 (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180061D50 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 *     ??$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x180061E80 (--$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x18013FCF0 (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  char *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::_Emplace_reallocate<tip::details::TestIdentifier>(
             (const char *)a1,
             v3,
             a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(a2 + 16);
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 20;
  return result;
}
