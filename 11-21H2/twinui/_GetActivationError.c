/*
 * XREFs of _GetActivationError @ 0x18013EE48
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x18013D778 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18013D814 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18013D864 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x18013D89C (-IsRunningWdagContainer@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013E1AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@.c)
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  bool v9; // al
  void *v10; // rax
  const WCHAR *v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebp
  __int64 v14; // r14
  int v15; // eax
  unsigned int i; // esi
  __int64 v17; // r14
  int v18; // eax
  int v20; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsCodeIntegrityError(a1) )
  {
    v9 = IsRunningWdagContainer();
    v20 = 0;
    if ( v9 )
    {
      v8 = 0;
      PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v20);
      v10 = &unk_18054E8C0;
      if ( !v20 )
        v10 = &unk_18054E840;
    }
    else
    {
      if ( (int)WldpQueryPolicySettingEnabled2(L"WindowsLockdownWithoutStoreUI", &v20) >= 0 && v20 )
      {
        v10 = &unk_18054E940;
      }
      else
      {
        if ( !IsNightsWatchUIEnabled() )
          goto LABEL_13;
        v10 = &unk_180549090;
      }
      v8 = 0;
    }
    *a4 = v10;
  }
LABEL_13:
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
  {
    v8 = 0;
    *a4 = &unk_180549110;
  }
  else
  {
    v13 = 0;
    if ( (v8 & 0x80000000) != 0 )
    {
      while ( v13 < 0x5E )
      {
        v14 = 120LL * v13;
        if ( *(_DWORD *)((char *)&unk_180549190 + v14) == a1 )
        {
          v11 = *(const WCHAR **)((char *)&unk_180549190 + v14 + 8);
          if ( !v11 || a3 && CompareStringOrdinal(a3, -1, v11, -1, 1) == 2 )
          {
            v15 = *(_DWORD *)((char *)&unk_180549190 + v14 + 4);
            if ( !v15 || a2 == v15 )
            {
              v8 = 0;
              *a4 = (char *)&unk_180549190 + v14;
              return v8;
            }
          }
        }
        ++v13;
      }
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        for ( i = 0; i < 0x5E; ++i )
        {
          v17 = 120LL * i;
          if ( *(_DWORD *)((char *)&unk_180549190 + v17) == -2143322111 )
          {
            v11 = *(const WCHAR **)((char *)&unk_180549190 + v17 + 8);
            if ( !v11 || a3 && CompareStringOrdinal(a3, -1, v11, -1, 1) == 2 )
            {
              v18 = *(_DWORD *)((char *)&unk_180549190 + v17 + 4);
              if ( !v18 || a2 == v18 )
              {
                v8 = 0;
                *a4 = (char *)&unk_180549190 + v17;
                return v8;
              }
            }
          }
        }
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetImpl'::`2'::impl,
        0,
        (__int64)v11,
        v12);
    }
  }
  return v8;
}
