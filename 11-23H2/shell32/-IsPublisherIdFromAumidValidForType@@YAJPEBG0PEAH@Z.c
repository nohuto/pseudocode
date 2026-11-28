/*
 * XREFs of ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x18033CC00
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z @ 0x18033D094 (-IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180339B38 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18033A298 (--1-$_Optional_construct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x18033EC5C (-TryGetPublisherIds@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$char_.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x180340B08 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180340B38 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsPublisherIdFromAumidValidForType(
        PCWSTR applicationUserModelId,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v5; // ebx
  LONG v6; // eax
  bool v7; // sf
  unsigned int v8; // eax
  __int64 v10; // rsi
  __int64 i; // rdi
  const WCHAR *v12; // rcx
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packagePublisherIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD v17[3]; // [rsp+40h] [rbp-C0h] BYREF
  char v18; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString1[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packagePublisherId[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageName[56]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v5 = 0;
  *a3 = 0;
  PublisherProtection::TryGetPublisherIds(v17, a2);
  if ( !v18 )
  {
    *a3 = 0;
LABEL_8:
    std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>((__int64)v17);
    return v5;
  }
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  v6 = ParseApplicationUserModelId(
         applicationUserModelId,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    packageNameLength = 51;
    packagePublisherIdLength = 14;
    v8 = PackageNameAndPublisherIdFromFamilyName(
           packageFamilyName,
           &packageNameLength,
           packageName,
           &packagePublisherIdLength,
           packagePublisherId);
    if ( v8 )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             469LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
             (const char *)v8);
      goto LABEL_8;
    }
    if ( !v18 )
      std::_Throw_bad_optional_access();
    v10 = v17[1];
    for ( i = v17[0]; i != v10; i += 32LL )
    {
      std::wstring::wstring(lpString1, i);
      v12 = (const WCHAR *)lpString1;
      if ( lpString1[3] >= (LPCWCH)8 )
        v12 = lpString1[0];
      if ( CompareStringOrdinal(v12, -1, packagePublisherId, -1, 0) == 2 )
        *a3 = 1;
      std::wstring::_Tidy_deallocate(lpString1);
    }
  }
  if ( v18 )
    std::vector<std::wstring>::_Tidy(v17);
  return 0LL;
}
