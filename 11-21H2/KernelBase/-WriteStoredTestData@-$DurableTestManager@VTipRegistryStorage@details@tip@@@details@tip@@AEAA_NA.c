/*
 * XREFs of ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180002F0C
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180002CEC (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180003280 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800038F8 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x180002F50 (-Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 */

bool __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
        __int64 a1,
        __int64 a2,
        const struct tip::details::StoredProps *a3,
        const char *a4)
{
  struct _GUID v4; // xmm0
  unsigned int v6; // edx
  bool result; // al
  struct _GUID v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(struct _GUID *)(a2 + 12);
  v6 = *(_DWORD *)(a2 + 8);
  v8 = v4;
  result = tip::details::TipRegistryStorage::Write((tip::details::TipRegistryStorage *)(a1 + 24), v6, &v8, a3, a4);
  if ( !result )
    *(_DWORD *)(a2 + 60) |= 0x40000u;
  return result;
}
