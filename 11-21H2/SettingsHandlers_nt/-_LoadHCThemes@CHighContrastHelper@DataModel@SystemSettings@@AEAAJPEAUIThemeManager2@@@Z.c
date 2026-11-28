/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006A634
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800684A0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180069228 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x1800653F0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180069EF0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x18006A1B8 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006AE84 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        SystemSettings::DataModel::CHighContrastHelper *this,
        struct IThemeManager2 *a2)
{
  unsigned int v3; // r8d
  int Instance; // esi
  _QWORD *v5; // r14
  __int64 v6; // rcx
  __int64 *ppv; // rax
  unsigned int i; // edi
  __int64 v9; // r8
  PSRWLOCK v10; // rcx
  char v11; // al
  struct SystemSettings::DataModel::SHCTheme *ThemeItemById; // r14
  DWORD v13; // r8d
  unsigned __int64 v14; // rcx
  LPVOID *v15; // r15
  unsigned __int64 v16; // rcx
  _BYTE v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+5Ch] [rbp-A4h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  signed __int32 v24; // [rsp+68h] [rbp-98h] BYREF
  signed __int32 v25[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 pvData[264]; // [rsp+80h] [rbp-80h] BYREF

  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(this);
  v3 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
  {
    SRWLock = *(PSRWLOCK *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                             &v24);
    v3 = (unsigned int)SRWLock;
  }
  pcbData[0] = 0;
  LOBYTE(pcbData[1]) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348710,
    0x1D4AEA4u,
    (v3 >> 8) & 1,
    (v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)pcbData,
    1,
    3);
  Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme((RTL_SRWLOCK *)this, 0LL, 0);
  if ( Instance >= 0 )
  {
    if ( (v5 = (_QWORD *)((char *)this + 296), (v6 = *((_QWORD *)this + 37)) != 0)
      && (*v5 = 0LL, (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6), *((_QWORD *)this + 37))
      || (ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)this + 37),
          Instance = CoCreateInstance(
                       &CLSID_ThemeManager2,
                       0LL,
                       1u,
                       &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                       (LPVOID *)ppv),
          Instance >= 0)
      && (Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 24LL))(*v5, 2LL), Instance >= 0) )
    {
      v24 = -1;
      Instance = (*(__int64 (__fastcall **)(_QWORD, signed __int32 *))(*(_QWORD *)*v5 + 88LL))(*v5, &v24);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v5 + 64LL))(*v5, &v21);
        for ( i = 0; Instance >= 0; ++i )
        {
          if ( (int)i >= v21 )
            break;
          pcbData[0] = -1;
          SRWLock = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, PSRWLOCK *))(*(_QWORD *)*v5 + 72LL))(*v5, i, &SRWLock) >= 0
            && (*((int (__fastcall **)(PSRWLOCK, DWORD *))SRWLock->Ptr + 57))(SRWLock, pcbData) >= 0
            && (int)pcbData[0] > 0 )
          {
            Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                         (RTL_SRWLOCK *)this,
                         (struct ITheme *)SRWLock,
                         v24 == i);
            if ( Instance >= 0 && v24 == i )
            {
              AcquireSRWLockExclusive((PSRWLOCK)this + 38);
              v9 = *(_QWORD *)(*((_QWORD *)this + 29) + 8LL * *((_QWORD *)this + 30) - 8);
              *((_QWORD *)this + 27) = v9;
              *((_QWORD *)this + 26) = v9;
              if ( this != (SystemSettings::DataModel::CHighContrastHelper *)-304LL )
                ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
            }
          }
          v10 = SRWLock;
          if ( SRWLock )
          {
            SRWLock = 0LL;
            (*((void (__fastcall **)(PSRWLOCK))v10->Ptr + 2))(v10);
          }
        }
        AcquireSRWLockShared((PSRWLOCK)this + 38);
        SRWLock = (PSRWLOCK)((char *)this + 304);
        v11 = *((_QWORD *)this + 27) != 0LL;
        *((_BYTE *)this + 205) = v11;
        if ( this != (SystemSettings::DataModel::CHighContrastHelper *)-304LL )
        {
          ReleaseSRWLockShared((PSRWLOCK)this + 38);
          SRWLock = 0LL;
          v11 = *((_BYTE *)this + 205);
        }
        if ( !v11 )
        {
          memset_0(pvData, 0, 0x208uLL);
          pcbData[0] = 520;
          if ( RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                 L"LastHighContrastTheme",
                 2u,
                 0LL,
                 pvData,
                 pcbData) >= 0 )
          {
            ThemeItemById = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                              (RTL_SRWLOCK *)this,
                              (const WCHAR *)pvData);
            if ( ThemeItemById )
            {
              AcquireSRWLockExclusive((PSRWLOCK)this + 38);
              *((_QWORD *)this + 26) = ThemeItemById;
              if ( this != (SystemSettings::DataModel::CHighContrastHelper *)-304LL )
                ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
            }
          }
        }
        if ( !v21 )
          Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme((RTL_SRWLOCK *)this, 0LL, 0);
        if ( !*((_QWORD *)this + 26) )
        {
          AcquireSRWLockExclusive((PSRWLOCK)this + 38);
          *((_QWORD *)this + 26) = *(_QWORD *)(*((_QWORD *)this + 29) + 16LL);
          if ( this != (SystemSettings::DataModel::CHighContrastHelper *)-304LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
        }
        v13 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
        {
          *(_QWORD *)pcbData = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                                            &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                                            v25);
          v13 = pcbData[0];
        }
        v22 = 0;
        v23 = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_180348710,
          0x1D4AEA4u,
          (v13 >> 8) & 1,
          (v13 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v22,
          1,
          3);
        v18[0] = 0;
        v14 = *((_QWORD *)this + 30);
        if ( v14 > 1 )
        {
          v15 = (LPVOID *)((char *)this + 248);
          v16 = v14 >> 1;
          *((_QWORD *)this + 31) = 0LL;
          if ( is_mul_ok(v16, 8uLL)
            && (int)CTCoAllocPolicy::Realloc(
                      (IMalloc *)v16,
                      (v16 * (unsigned __int128)8uLL) >> 64,
                      0LL,
                      8 * v16,
                      (void **)this + 31) >= 0 )
          {
            CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::_MergeSort<SystemSettings::DataModel::SHCThemeComparator>(
              (void **)this + 29,
              (__int64)v18,
              0LL,
              *((_QWORD *)this + 30));
            CoTaskMemFree(*v15);
            *v15 = 0LL;
          }
        }
        if ( !HIBYTE(word_18033371C) )
        {
          AcquireSRWLockExclusive((PSRWLOCK)this + 38);
          *((_QWORD *)this + 26) = **((_QWORD **)this + 29);
          if ( this != (SystemSettings::DataModel::CHighContrastHelper *)-304LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
        }
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
      }
    }
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 38);
  *((_DWORD *)this + 50) = 2;
  if ( this != (SystemSettings::DataModel::CHighContrastHelper *)-304LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
  return (unsigned int)Instance;
}
