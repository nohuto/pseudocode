/*
 * XREFs of ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z @ 0x180115EAC
 * Callers:
 *     TestClose @ 0x180084C50 (TestClose.c)
 * Callees:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x180174B64 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 */

void __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestClose(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rdi

  v2 = tip2::details::g_ptestsMachine;
  RtlAcquireSRWLockExclusive(tip2::details::g_ptestsMachine);
  tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReleaseTestHandle(v2, a2, 0LL);
  if ( v2 )
    RtlReleaseSRWLockExclusive(v2);
}
