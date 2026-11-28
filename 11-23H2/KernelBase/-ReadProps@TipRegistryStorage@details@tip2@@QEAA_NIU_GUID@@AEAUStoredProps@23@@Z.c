/*
 * XREFs of ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8ADC
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800D2AC0 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8824 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 * Callees:
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1D64 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800D80E8 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 */

bool __fastcall tip2::details::TipRegistryStorage::ReadProps(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        BYTE *a4)
{
  bool v5; // bl
  DWORD Type; // [rsp+30h] [rbp-68h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-64h] BYREF
  GUID v9; // [rsp+40h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-48h] BYREF

  v9 = *a3;
  v5 = 0;
  tip2::details::TipRegistryStorage::OpenTestKey((__int64)this, (__int64)hKey, a2, &v9, 0);
  if ( hKey[0] )
  {
    Type = 0;
    cbData[0] = 32;
    if ( !RegQueryValueExA(hKey[0], 0LL, 0LL, &Type, a4, cbData) && Type == 3 )
      v5 = cbData[0] == 32;
  }
  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
  return v5;
}
