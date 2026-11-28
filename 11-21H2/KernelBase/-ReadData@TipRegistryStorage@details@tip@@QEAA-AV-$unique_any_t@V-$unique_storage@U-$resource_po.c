/*
 * XREFs of ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAW4TestFlags@@@Z @ 0x18013FE2C
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180003280 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 * Callees:
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x18000CB6C (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800325E8 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

LPBYTE *__fastcall tip::details::TipRegistryStorage::ReadData(
        HKEY a1,
        LPBYTE *a2,
        unsigned int a3,
        _OWORD *a4,
        _DWORD *a5)
{
  LSTATUS v6; // esi
  const char *v7; // r9
  DWORD v8; // r14d
  LPBYTE v9; // rbx
  DWORD Type; // [rsp+30h] [rbp-31h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-2Dh] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-21h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-11h] BYREF

  *(_OWORD *)lpData = *a4;
  tip::details::TipRegistryStorage::OpenTestKey(a1, (__int64)hKey, a3, (struct _GUID *)lpData, 0);
  if ( !hKey[0] )
    goto LABEL_12;
  Type = 0;
  cbData[0] = 0;
  v6 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, 0LL, cbData);
  if ( v6 )
  {
LABEL_10:
    if ( v6 == 2 )
    {
LABEL_12:
      tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
      *a2 = 0LL;
      return a2;
    }
LABEL_11:
    *a5 |= 0x40000u;
    goto LABEL_12;
  }
  if ( Type != 1 )
    goto LABEL_11;
  v8 = cbData[0];
  wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    lpData,
    0LL,
    cbData[0],
    v7);
  v9 = lpData[0];
  if ( !lpData[0] )
    goto LABEL_11;
  v6 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, lpData[0], cbData);
  if ( v6 || Type != 1 || cbData[0] != v8 )
  {
    CoTaskMemFree(v9);
    goto LABEL_10;
  }
  v9[cbData[0] - 1] = 0;
  *a2 = v9;
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
  return a2;
}
