/*
 * XREFs of ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x180003154 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18000338C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x18002AC60 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEA.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x18013FCF0 (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     StringFromGUID2 @ 0x180003824 (StringFromGUID2.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x18000CB6C (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013AA4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18002ADA8 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180100F2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall tip::details::TipRegistryStorage::Delete(
        tip::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3)
{
  const char *v6; // r9
  int v7; // eax
  HKEY v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[6]; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR sz[80]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *(struct _GUID *)v8 = *a3;
  tip::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, v8, 0);
  if ( hKey[0] )
  {
    RegDeleteTreeW(hKey[0], 0LL);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    tip::details::TipRegistryStorage::OpenTestCaseKey(this, (__int64)v8);
    if ( v8[0] )
    {
      if ( !StringFromGUID2(a3, sz, 80) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6A,
          (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          v6);
      RegDeleteKeyExInternalW(v8[0], sz, 0LL, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        v8,
        0LL);
      v7 = StringCchPrintfW(sz, 0x50uLL, L"%d", a2);
      if ( v7 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x70,
          (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          (const char *)(unsigned int)v7,
          0);
      RegDeleteKeyExInternalW(*((_QWORD *)this + 1), sz, 0LL, 0LL);
      if ( v8[0] )
        RegCloseKey(v8[0]);
    }
  }
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
}
