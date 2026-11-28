/*
 * XREFs of ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800033FC
 * Callers:
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18000338C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x18002AD18 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 * Callees:
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x18000CB6C (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

bool __fastcall tip::details::TipRegistryStorage::ReadProps(
        tip::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        BYTE *a4)
{
  bool v5; // bl
  DWORD Type; // [rsp+30h] [rbp-68h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-64h] BYREF
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-48h] BYREF

  v9 = (__int128)*a3;
  v5 = 0;
  tip::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, &v9, 0);
  if ( hKey[0] )
  {
    Type = 0;
    cbData[0] = 32;
    if ( !RegQueryValueExA(hKey[0], 0LL, 0LL, &Type, a4, cbData) && Type == 3 )
      v5 = cbData[0] == 32;
  }
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
  return v5;
}
