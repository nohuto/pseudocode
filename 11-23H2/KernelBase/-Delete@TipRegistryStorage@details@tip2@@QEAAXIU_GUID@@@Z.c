/*
 * XREFs of ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1800D2458
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x1800DC12C (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAH.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800DCC94 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800436A4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegDeleteKeyExW @ 0x18005E010 (RegDeleteKeyExW.c)
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 *     StringFromGUID2 @ 0x18007FE1C (StringFromGUID2.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1D64 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800D8028 (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800D80E8 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180131174 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall tip2::details::TipRegistryStorage::Delete(HKEY *this, unsigned int a2, struct _GUID *a3)
{
  const char *v6; // r9
  HRESULT v7; // eax
  HKEY phkResult[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[6]; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR sz[80]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *(struct _GUID *)phkResult = *a3;
  tip2::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, phkResult);
  if ( hKey[0] )
  {
    RegDeleteTreeW(hKey[0], 0LL);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    tip2::details::TipRegistryStorage::OpenTestCaseKey((tip2::details::TipRegistryStorage *)this, phkResult);
    if ( phkResult[0] )
    {
      if ( !StringFromGUID2(a3, sz, 80) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA2,
          (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          v6);
      RegDeleteKeyExW(phkResult[0], sz, 0, 0);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        phkResult,
        0LL);
      v7 = StringCchPrintfW(sz, 0x50uLL, (size_t *)L"%d", a2);
      if ( v7 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0xA8,
          (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          (const char *)(unsigned int)v7,
          0);
      RegDeleteKeyExW(this[1], sz, 0, 0);
      if ( phkResult[0] )
        RegCloseKey(phkResult[0]);
    }
  }
  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
}
