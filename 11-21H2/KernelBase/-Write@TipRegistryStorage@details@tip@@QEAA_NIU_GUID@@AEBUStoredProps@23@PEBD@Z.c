/*
 * XREFs of ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x180002F50
 * Callers:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180002F0C (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x18000CB6C (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     RegSetValueExA @ 0x180060BD0 (RegSetValueExA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

char __fastcall tip::details::TipRegistryStorage::Write(
        tip::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        const BYTE *a4,
        BYTE *a5)
{
  char v6; // bl
  __int64 v8; // rax
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+40h] [rbp-48h] BYREF

  v9 = (__int128)*a3;
  v6 = 1;
  tip::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, &v9, 1);
  if ( !hKey[0] )
    goto LABEL_6;
  if ( RegSetValueExA(hKey[0], 0LL, 0, 3u, a4, 0x20u) )
    goto LABEL_6;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    if ( RegSetValueExA(hKey[0], "data", 0, 1u, a5, v8 + 1) )
LABEL_6:
      v6 = 0;
  }
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
  return v6;
}
