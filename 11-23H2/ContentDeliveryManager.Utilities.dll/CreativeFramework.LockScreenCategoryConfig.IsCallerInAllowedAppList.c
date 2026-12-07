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
  int CallingProcessHandle; // ebx
  void **v3; // r8
  char *v4; // rcx
  unsigned __int16 **v6; // rdx
  void **v7; // r8
  int CallingProcessPackageSidString; // eax
  const WCHAR **v9; // rbx
  char *v10; // rdi
  const WCHAR *v11; // r8
  __int64 v12; // rax
  const WCHAR *v13; // rcx
  unsigned __int16 **v14; // rdx
  void **v15; // r8
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  char *v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HANDLE hObject; // [rsp+90h] [rbp+30h] BYREF
  int v24; // [rsp+98h] [rbp+38h] BYREF

  v24 = (int)a2;
  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((__int64)this, (__int64)a2, &hObject);
  if ( CallingProcessHandle >= 0 )
  {
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer((CallerIdentity *)hObject, (bool *)&v24, v3);
  }
  v4 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v4);
  }
  if ( CallingProcessHandle >= 0 )
  {
    if ( !(_BYTE)v24 )
    {
      return 0LL;
    }
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v18 = -1LL;
    CallingProcessPackageSidString = CallerIdentity::GetCallingProcessPackageSidString((LPWSTR *)&lpString1, v6, v7);
    CallingProcessHandle = CallingProcessPackageSidString;
    if ( CallingProcessPackageSidString >= 0 )
    {
      v9 = (const WCHAR **)&off_1800EBED0;
      v10 = (char *)&word_180106C64;
      while ( (__int64)v9 < (__int64)&off_1800EBED8 )
      {
        v11 = &word_180106C64;
        if ( *v9 )
        {
          v11 = *v9;
        }
        LODWORD(v12) = cchCount1[0];
        if ( *(_QWORD *)cchCount1 == -1LL )
        {
          if ( lpString1 )
          {
            v12 = -1LL;
            do
            {
              ++v12;
            }
            while ( lpString1[v12] );
          }
          else
          {
            LODWORD(v12) = 0;
          }
        }
        v13 = &word_180106C64;
        if ( lpString1 )
        {
          v13 = lpString1;
        }
        if ( CompareStringOrdinal(v13, v12, v11, -(*v9 != 0LL), 1) == 2 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          return 0LL;
        }
        ++v9;
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&v19, v14, v15);
      if ( v19 )
      {
        v10 = v19;
      }
      CallingProcessHandle = -2147024891;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCategoryConfig.h",
        (const char *)0x80070005LL,
        (unsigned __int64)"%ls",
        v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        115LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCategoryConfig.h",
        (const char *)(unsigned int)CallingProcessPackageSidString);
    }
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
