/*
 * XREFs of ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800DCE2C
 * Callers:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800DD3F8 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 * Callees:
 *     RegSetValueExA @ 0x180068EF0 (RegSetValueExA.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1D64 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800D80E8 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 */

char __fastcall tip2::details::TipRegistryStorage::Write(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        const BYTE *a4,
        BYTE *a5)
{
  char v6; // di
  unsigned __int64 *v7; // r8
  DWORD cbData; // eax
  DWORD v9; // r9d
  __int64 v10; // rax
  DWORD v12[4]; // [rsp+30h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+40h] [rbp-48h] BYREF

  *(struct _GUID *)v12 = *a3;
  v6 = 1;
  tip2::details::TipRegistryStorage::OpenTestKey((__int64)this, (__int64)hKey, a2, (const GUID *)v12, 1);
  if ( !hKey[0] || RegSetValueExA(hKey[0], 0LL, 0, 3u, a4, 0x20u) )
    goto LABEL_15;
  if ( !a5 )
    goto LABEL_16;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl) )
  {
    if ( (*((_DWORD *)a4 + 7) & 0x4000) != 0 )
    {
      *(_QWORD *)v12 = 0LL;
      if ( !fc_tson::is_tson_string((fc_tson *)a5, (const char *)v12, v7) )
      {
LABEL_15:
        v6 = 0;
        goto LABEL_16;
      }
      cbData = v12[0];
      v9 = 3;
      goto LABEL_14;
    }
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
  }
  else
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
  }
  v9 = 1;
  cbData = v10 + 1;
LABEL_14:
  if ( RegSetValueExA(hKey[0], "data", 0, v9, a5, cbData) )
    goto LABEL_15;
LABEL_16:
  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
  return v6;
}
