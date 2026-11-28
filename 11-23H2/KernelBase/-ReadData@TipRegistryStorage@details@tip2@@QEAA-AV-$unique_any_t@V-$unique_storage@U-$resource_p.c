/*
 * XREFs of ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800D88AC
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800D8B8C (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 * Callees:
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x18006CB98 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1D64 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800D80E8 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?is_tson@tson@@YA_NPEAX_K@Z @ 0x1800DE7C4 (-is_tson@tson@@YA_NPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

LPBYTE *__fastcall tip2::details::TipRegistryStorage::ReadData(
        __int64 a1,
        LPBYTE *a2,
        unsigned int a3,
        _OWORD *a4,
        __int16 a5,
        _DWORD *a6)
{
  const char *v7; // r9
  LSTATUS v8; // r15d
  DWORD v9; // r13d
  LPBYTE v10; // rbx
  void *v11; // rdx
  unsigned __int64 v12; // r8
  DWORD v13; // eax
  bool v14; // zf
  const char *v15; // r9
  LSTATUS v16; // r14d
  DWORD v17; // r15d
  void *v18; // rdx
  DWORD Type; // [rsp+30h] [rbp-50h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-4Ch] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-40h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-30h] BYREF

  *(_OWORD *)lpData = *a4;
  tip2::details::TipRegistryStorage::OpenTestKey(a1, (__int64)hKey, a3, (const GUID *)lpData, 0);
  if ( !hKey[0] )
    goto LABEL_32;
  Type = 0;
  cbData[0] = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl) )
  {
    v16 = RegQueryValueExA(hKey[0], "data", 0LL, cbData, 0LL, &Type);
    if ( !v16 )
    {
      if ( cbData[0] != 1 )
        goto LABEL_31;
      v17 = Type;
      wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        lpData,
        0LL,
        Type,
        v15);
      v10 = lpData[0];
      if ( lpData[0] )
      {
        v16 = RegQueryValueExA(hKey[0], "data", 0LL, cbData, lpData[0], &Type);
        if ( !v16 && cbData[0] == 1 )
        {
          v13 = Type;
          if ( Type == v17 )
            goto LABEL_17;
        }
        if ( v10 )
          tip2::details_abi::RtlFreeFastFailOnErr(v10, v18);
      }
    }
    v14 = v16 == 2;
LABEL_30:
    if ( v14 )
    {
LABEL_32:
      tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
      *a2 = 0LL;
      return a2;
    }
LABEL_31:
    *a6 |= 0x40000u;
    goto LABEL_32;
  }
  v8 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, 0LL, cbData);
  if ( v8 )
    goto LABEL_20;
  if ( ((a5 & 0x4000) == 0 || Type != 3) && Type != 1 )
    goto LABEL_31;
  v9 = cbData[0];
  wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    lpData,
    0LL,
    cbData[0],
    v7);
  v10 = lpData[0];
  if ( !lpData[0] )
    goto LABEL_20;
  v8 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, lpData[0], cbData);
  if ( v8 || (v13 = cbData[0], cbData[0] != v9) )
  {
LABEL_18:
    if ( v10 )
      tip2::details_abi::RtlFreeFastFailOnErr(v10, v11);
LABEL_20:
    v14 = v8 == 2;
    goto LABEL_30;
  }
  if ( Type != 3 )
  {
    if ( Type == 1 && (a5 & 0x4000) == 0 )
    {
LABEL_17:
      v10[v13 - 1] = 0;
      goto LABEL_14;
    }
    goto LABEL_18;
  }
  if ( !tson::is_tson((tson *)v10, (void *)cbData[0], v12) || (a5 & 0x4000) == 0 )
    goto LABEL_18;
  *a6 |= 0x1000u;
LABEL_14:
  *a2 = v10;
  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage::key_cache *)hKey);
  return a2;
}
