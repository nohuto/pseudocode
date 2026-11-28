/*
 * XREFs of ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106808
 * Callers:
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800874BC (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x180105CF8 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAH.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801066DC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1801067D4 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800664F8 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087630 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     RegDeleteTreeW @ 0x1800A9920 (RegDeleteTreeW.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9C80 (RegDeleteKeyExInternalW.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F20A4 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F21A8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     StringFromGUID2 @ 0x1800FB010 (StringFromGUID2.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18011C70C (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F040 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180172820 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2463256889@@@details@wil@@QEAA_NXZ @ 0x180176FB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2463256889@@@details@wil@@QEAA_NX.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::TipRegistryStorage::Delete(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3)
{
  char IsEnabled; // al
  const char *v7; // r9
  const char *v8; // r9
  int v9; // eax
  int v10; // [rsp+20h] [rbp-E0h]
  HANDLE KeyHandle[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[6]; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR sz[80]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2463256889>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2463256889>::GetImpl'::`2'::impl);
  *(struct _GUID *)KeyHandle = *a3;
  if ( IsEnabled )
  {
    tip2::details::TipRegistryStorage::OpenTestKey((void **)this, (__int64)hKey, a2, (struct _GUID *)KeyHandle, 0);
    if ( hKey[0] )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      tip2::details::TipRegistryStorage::OpenTestCaseKey(this);
      if ( KeyHandle[0] )
      {
        if ( !StringFromGUID2(a3, sz, 80) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x82,
            (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
            v7);
        tip2::details::TipRegistryStorage::DeleteRegistryTreeNoFollow(this, (HKEY)KeyHandle[0], sz);
        NtDeleteKey(KeyHandle[0]);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)KeyHandle,
          0LL);
      }
LABEL_11:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)KeyHandle);
    }
  }
  else
  {
    tip2::details::TipRegistryStorage::OpenTestKey((void **)this, (__int64)hKey, a2, (struct _GUID *)KeyHandle, 0);
    if ( hKey[0] )
    {
      RegDeleteTreeW(hKey[0], 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      tip2::details::TipRegistryStorage::OpenTestCaseKey(this);
      if ( KeyHandle[0] )
      {
        if ( !StringFromGUID2(a3, sz, 80) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x9A,
            (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
            v8);
        RegDeleteKeyExInternalW((HKEY)KeyHandle[0], sz, 0, 0, 0LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)KeyHandle,
          0LL);
        v9 = StringCchPrintfW(sz, 80LL, L"%d", a2);
        if ( v9 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xA0,
            (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
            (const char *)(unsigned int)v9,
            v10);
        RegDeleteKeyExInternalW(*((HKEY *)this + 1), sz, 0, 0, 0LL);
      }
      goto LABEL_11;
    }
  }
  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
}
