/*
 * XREFs of ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1806A9CF4
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180323AD8 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180324CC4 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F91F8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B6A08 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FD53C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180192370 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z @ 0x1806A9E4C (-GetPCSettingsPathForCurrentUserWithOptions@@YAJPEAGIW4PCSettingsPath@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetPCSettingsPathForCurrentUser(PWSTR pszPathOut)
{
  int PCSettingsPathForCurrentUserWithOptions; // ebx
  void *v3; // rcx
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-E0h] BYREF
  ULONG pulNumLanguages; // [rsp+24h] [rbp-DCh] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR pszMore[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-B0h] BYREF

  PCSettingsPathForCurrentUserWithOptions = GetPCSettingsPathForCurrentUserWithOptions(pszPathIn);
  if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
  {
    memset(pszMore, 0, 24);
    pulNumLanguages = 0;
    pcchLanguagesBuffer = 0;
    if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
      || (PCSettingsPathForCurrentUserWithOptions = ResultFromKnownLastError(),
          PCSettingsPathForCurrentUserWithOptions >= 0) )
    {
      pwszLanguagesBuffer = 0LL;
      PCSettingsPathForCurrentUserWithOptions = _AllocArray<unsigned short,CTCoAllocPolicy>(
                                                  v3,
                                                  1u,
                                                  pcchLanguagesBuffer,
                                                  (void **)&pwszLanguagesBuffer);
      if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
      {
        if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
          || (PCSettingsPathForCurrentUserWithOptions = ResultFromKnownLastError(),
              PCSettingsPathForCurrentUserWithOptions >= 0) )
        {
          PCSettingsPathForCurrentUserWithOptions = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                      (__int64)pszMore,
                                                      pwszLanguagesBuffer,
                                                      0xFFFFFFFFFFFFFFFFuLL);
          if ( PCSettingsPathForCurrentUserWithOptions >= 0 )
            PCSettingsPathForCurrentUserWithOptions = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore[0]);
        }
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&pwszLanguagesBuffer);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)pszMore);
  }
  return (unsigned int)PCSettingsPathForCurrentUserWithOptions;
}
