/*
 * XREFs of ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800DD3F8
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800D8B8C (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800D91E4 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800DB6C0 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800DCE2C (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 */

char __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
        __int64 a1,
        __int64 a2,
        const BYTE *a3,
        BYTE *a4)
{
  struct _GUID v4; // xmm0
  unsigned int v6; // edx
  char result; // al
  struct _GUID v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(struct _GUID *)(a2 + 12);
  v6 = *(_DWORD *)(a2 + 8);
  v8 = v4;
  result = tip2::details::TipRegistryStorage::Write((tip2::details::TipRegistryStorage *)(a1 + 32), v6, &v8, a3, a4);
  if ( !result )
    *(_DWORD *)(a2 + 60) |= 0x40000u;
  return result;
}
