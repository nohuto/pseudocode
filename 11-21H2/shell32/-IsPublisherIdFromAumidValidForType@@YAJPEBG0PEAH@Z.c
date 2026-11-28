/*
 * XREFs of ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x18011B130
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x18011B5B4 (-IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180119A18 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Optional_destruct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$0A@@std@@QEAA@XZ @ 0x180119F78 (--1-$_Optional_destruct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x18011B6F0 (-TryGetPublisherIds@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$char_.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18011BEF4 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  __int64 v9; // rsi
  __int64 i; // rdi
  const WCHAR *v11; // rcx
  unsigned int packageRelativeApplicationId; // [rsp+20h] [rbp-E0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packagePublisherIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString1[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packagePublisherId[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageName[56]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v24[72]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v5 = 0;
  *a3 = 0;
  PublisherProtection::TryGetPublisherIds(v18, a2);
  if ( v19 )
  {
    packageFamilyNameLength = 65;
    packageRelativeApplicationIdLength = 66;
    v6 = ParseApplicationUserModelId(
           applicationUserModelId,
           &packageFamilyNameLength,
           packageFamilyName,
           &packageRelativeApplicationIdLength,
           v24);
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
               (void *)0x1EC,
               (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
               (const char *)v8,
               packageRelativeApplicationId);
      }
      else
      {
        if ( !v19 )
          std::_Throw_bad_optional_access();
        v9 = v18[1];
        for ( i = v18[0]; i != v9; i += 32LL )
        {
          std::wstring::wstring(lpString1, i);
          v11 = (const WCHAR *)lpString1;
          if ( lpString1[3] >= (LPCWCH)8 )
            v11 = lpString1[0];
          if ( CompareStringOrdinal(v11, -1, packagePublisherId, -1, 0) == 2 )
            *a3 = 1;
          std::wstring::_Tidy_deallocate(lpString1);
        }
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  std::_Optional_destruct_base<std::vector<std::wstring> const,0>::~_Optional_destruct_base<std::vector<std::wstring> const,0>((__int64)v18);
  return v5;
}
