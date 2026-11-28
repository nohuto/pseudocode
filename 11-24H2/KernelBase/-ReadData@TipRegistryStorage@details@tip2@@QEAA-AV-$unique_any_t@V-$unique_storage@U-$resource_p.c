/*
 * XREFs of ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800F1E14
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800872F8 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 * Callees:
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087630 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     RegQueryValueExA @ 0x180088F90 (RegQueryValueExA.c)
 *     ?is_tson@tson@@YA_NPEAX_K@Z @ 0x1800F201C (-is_tson@tson@@YA_NPEAX_K@Z.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F20A4 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x1800F20D4 (-CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z.c)
 *     CoTaskMemAlloc @ 0x1801026D4 (CoTaskMemAlloc.c)
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E678 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BYTE **__fastcall tip2::details::TipRegistryStorage::ReadData(
        void **a1,
        BYTE **a2,
        unsigned int a3,
        _OWORD *a4,
        __int16 a5,
        _DWORD *a6)
{
  HKEY v7; // rbx
  LSTATUS Value; // r12d
  __int64 v9; // r13
  BYTE *lpData; // rax
  BYTE *v11; // rdi
  unsigned __int64 v13; // r8
  DWORD v14; // eax
  DWORD Type[4]; // [rsp+30h] [rbp-49h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-39h] BYREF
  HKEY hKey[4]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+70h] [rbp-9h]

  *(_OWORD *)cbData = *a4;
  tip2::details::TipRegistryStorage::OpenTestKey(a1, (__int64)hKey, a3, (struct _GUID *)cbData, 0);
  v7 = hKey[0];
  if ( !hKey[0] )
  {
LABEL_10:
    *a2 = 0LL;
    return a2;
  }
  Type[0] = 0;
  cbData[0] = 0;
  Value = RegQueryValueExA(hKey[0], "data", 0LL, Type, 0LL, cbData);
  if ( Value )
  {
LABEL_13:
    if ( Value == 2 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( ((a5 & 0x4000) == 0 || Type[0] != 3) && Type[0] != 1
    || (v9 = cbData[0], lpData = (BYTE *)CoTaskMemAlloc(cbData[0] + 1LL), (v11 = lpData) == 0LL) )
  {
LABEL_6:
    *a6 |= 0x40000u;
LABEL_7:
    if ( v7 )
    {
      tip2::details::TipRegistryStorage::CacheKey(v18, hKey);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    goto LABEL_10;
  }
  *lpData = 0;
  lpData[v9] = 0;
  Value = RegQueryValueExA(v7, "data", 0LL, Type, lpData, cbData);
  if ( Value )
    goto LABEL_12;
  v14 = cbData[0];
  if ( cbData[0] != (_DWORD)v9 )
    goto LABEL_12;
  if ( Type[0] != 3 )
  {
    if ( Type[0] == 1 && (a5 & 0x4000) == 0 )
    {
      *(_QWORD *)cbData = 0LL;
      v11[v14 - 1] = 0;
      *a2 = v11;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(cbData);
      tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
      return a2;
    }
    goto LABEL_12;
  }
  if ( !tson::is_tson((tson *)v11, (void *)cbData[0], v13) || (a5 & 0x4000) == 0 )
  {
LABEL_12:
    CoTaskMemFree(v11);
    goto LABEL_13;
  }
  *a6 |= 0x1000u;
  *a2 = v11;
  if ( v7 )
  {
    tip2::details::TipRegistryStorage::CacheKey(v18, hKey);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  return a2;
}
