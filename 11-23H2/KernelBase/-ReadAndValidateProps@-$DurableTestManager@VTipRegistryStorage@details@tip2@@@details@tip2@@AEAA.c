/*
 * XREFs of ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8824
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800D8B8C (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800D91E4 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 * Callees:
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8ADC (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800DCC94 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 */

bool __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
        __int64 a1,
        unsigned int a2,
        struct _GUID *a3,
        struct tip2::details::StoredProps *a4)
{
  char v8; // bl
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = *a3;
  v8 = 0;
  if ( tip2::details::TipRegistryStorage::ReadProps((tip2::details::TipRegistryStorage *)(a1 + 32), a2, &v10, a4) )
  {
    v10 = *a3;
    return (unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
                              a1,
                              a2,
                              &v10,
                              a4) != 0;
  }
  return v8;
}
