/*
 * XREFs of ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003240C
 * Callers:
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180030C2C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@s.c)
 *     ??$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180030EE0 (--$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEA.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180031BEC (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800322F8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U-$allocato.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@2@0@Z @ 0x180032360 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180032FF4 (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ??$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x180061E80 (--$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@PEAU32@@Z @ 0x180031214 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@.c)
 */

_QWORD *__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(
        _QWORD *a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // rcx
  _QWORD *i; // rax

  v1 = a1;
  v2 = (_QWORD *)*a1;
  if ( *(_BYTE *)(v2[2] + 25LL) )
  {
    for ( i = (_QWORD *)v2[1]; !*((_BYTE *)i + 25) && v2 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
    {
      *v1 = i;
      v2 = i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Min((_QWORD *)v2[2]);
  }
  *v1 = i;
  return v1;
}
