/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x18002ACE4
 * Callers:
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x18002AC60 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEA.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x18002AD18 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 */

_QWORD *__fastcall tip::details::TipRegistryStorage::Enumerate(
        tip::details::TipRegistryStorage *a1,
        _QWORD *a2,
        unsigned int a3)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip::details::TipRegistryStorage::Enumerate(a1, a3);
  return a2;
}
