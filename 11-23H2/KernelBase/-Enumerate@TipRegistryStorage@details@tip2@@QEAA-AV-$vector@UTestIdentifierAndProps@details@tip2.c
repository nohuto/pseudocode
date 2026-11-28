/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x1800D2C40
 * Callers:
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1800D2E40 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800D2AC0 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 */

__int64 *__fastcall tip2::details::TipRegistryStorage::Enumerate(
        tip2::details::TipRegistryStorage *a1,
        __int64 *a2,
        unsigned int a3)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip2::details::TipRegistryStorage::Enumerate(a1, a3, a2);
  return a2;
}
