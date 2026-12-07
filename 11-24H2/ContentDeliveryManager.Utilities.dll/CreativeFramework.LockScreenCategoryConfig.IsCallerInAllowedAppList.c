/*
 * XREFs of ?IsCallerInAllowedAppList@LockScreenCategoryConfig@CreativeFramework@@YAJPEBQEBGH@Z
 * Callers:
 *     ??$MakeAndInitialize@VContextualSuggestionsManager@ContentManagement@@UIContextualSuggestionsManager@2@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIContextualSuggestionsManager@ContentManagement@@@Z
 *     ??$MakeAndInitialize@VIdentityManager@ContentManagement@@UIIdentityManager@2@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIIdentityManager@ContentManagement@@@Z
 *     ??$MakeAndInitialize@VThumbnailCacheHelper@ContentManagement@@UIThumbnailCacheHelper@2@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIThumbnailCacheHelper@ContentManagement@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessPackageSidString@CallerIdentity@@YAJPEAPEAG@Z
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::LockScreenCategoryConfig::IsCallerInAllowedAppList(
        CreativeFramework::LockScreenCategoryConfig *this,
        const unsigned __int16 *const *a2)
{
  char v2; // di
  int CallingProcessHandle; // ebx
  void **v4; // r8
  char *v5; // rcx
  unsigned __int16 **v7; // rdx
  void **v8; // r8
  int CallingProcessPackageSidString; // eax
  const WCHAR **v10; // rbx
  char *v11; // rdi
  const WCHAR *v12; // r8
  __int64 v13; // rdx
  const WCHAR *v14; // rcx
  unsigned __int16 **v15; // rdx
  void **v16; // r8
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  char *v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HANDLE hObject; // [rsp+90h] [rbp+30h] BYREF
  int v25; // [rsp+98h] [rbp+38h] BYREF

  v25 = (int)a2;
  v2 = 0;
  LOBYTE(v25) = 0;
  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((__int64)this, (__int64)a2, &hObject);
  if ( CallingProcessHandle >= 0 )
  {
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer((CallerIdentity *)hObject, (bool *)&v25, v4);
    v2 = v25;
  }
  v5 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v5);
  }
  if ( CallingProcessHandle >= 0 )
  {
    if ( !v2 )
    {
      return 0LL;
    }
    lpString1 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v18 = -1LL;
    v19 = -1LL;
    CallingProcessPackageSidString = CallerIdentity::GetCallingProcessPackageSidString((LPWSTR *)&lpString1, v7, v8);
    CallingProcessHandle = CallingProcessPackageSidString;
    if ( CallingProcessPackageSidString >= 0 )
    {
      v10 = (const WCHAR **)off_1800C9400;
      v11 = (char *)&word_1800E6824;
      do
      {
        v12 = &word_1800E6824;
        if ( *v10 )
        {
          v12 = *v10;
        }
        LODWORD(v13) = v18;
        if ( v18 == -1 )
        {
          if ( lpString1 )
          {
            v13 = -1LL;
            do
            {
              ++v13;
            }
            while ( lpString1[v13] );
          }
          else
          {
            LODWORD(v13) = 0;
          }
        }
        v14 = &word_1800E6824;
        if ( lpString1 )
        {
          v14 = lpString1;
        }
        if ( CompareStringOrdinal(v14, v13, v12, -(*v10 != 0LL), 1) == 2 )
        {
          CallingProcessHandle = 0;
          goto LABEL_28;
        }
        ++v10;
      }
      while ( (__int64)v10 < (__int64)off_1800C9408 );
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&v20, v15, v16);
      if ( v20 )
      {
        v11 = v20;
      }
      CallingProcessHandle = -2147024891;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCategoryConfig.h",
        (const char *)0x80070005LL,
        (unsigned __int64)"%ls",
        v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        115LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCategoryConfig.h",
        (const char *)(unsigned int)CallingProcessPackageSidString);
    }
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      111LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCategoryConfig.h",
      (const char *)(unsigned int)CallingProcessHandle);
  }
  return (unsigned int)CallingProcessHandle;
}
