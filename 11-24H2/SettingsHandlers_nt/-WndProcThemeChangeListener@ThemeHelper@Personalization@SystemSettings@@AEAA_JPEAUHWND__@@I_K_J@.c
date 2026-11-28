/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180034A90
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180034A10 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005A160 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_63528828f2852ae4999629f92e733adf_::operator() @ 0x1801535AC (_lambda_63528828f2852ae4999629f92e733adf_--operator().c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x180155C8C (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 *     ?LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18015603C (-LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSetti.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180156E4C (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180156EA4 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18015775C (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180158920 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NXZ @ 0x18015926C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCo_ea_18015926C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPCWCH lpString1)
{
  LPARAM v5; // r14
  char v7; // cl
  __int64 v8; // rdi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const unsigned __int16 *v18; // r8
  int v19; // eax
  int MissingCollectionsForReloadCollectionHangMitigation; // eax
  const struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v21; // rdx
  int Collections; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-38h]
  unsigned int *v25[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v27; // [rsp+70h] [rbp+18h] BYREF

  v5 = (LPARAM)lpString1;
  v7 = 0;
  v8 = 0LL;
  if ( a3 != 26 )
  {
    if ( a3 == 1026 )
    {
      if ( a4 )
        return DefWindowProcW(a2, a3, a4, v5);
      if ( *((_BYTE *)this + 828) )
        goto LABEL_23;
      if ( lpString1 == (LPCWCH)1 )
      {
        v14 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(this);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x75E,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v14,
            bIgnoreCase);
        v25[0] = (unsigned int *)this;
        v15 = lambda_63528828f2852ae4999629f92e733adf_::operator()(v25);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x76D,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v15,
            bIgnoreCase);
        return v8;
      }
      if ( lpString1 == (LPCWCH)2 )
      {
        v25[0] = (unsigned int *)&v27;
        v27 = 3;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)SystemSettings::Personalization::g_themeHelperSingleton,
          v25);
      }
      else if ( lpString1 == (LPCWCH)3 )
      {
        *(_WORD *)((char *)this + 831) = 0;
      }
      else if ( lpString1 != (LPCWCH)4 )
      {
        if ( lpString1 == (LPCWCH)5 )
        {
          v13 = SystemSettings::Personalization::ThemeHelper::ReloadThemes(this);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x786,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v13,
              bIgnoreCase);
          return v8;
        }
LABEL_23:
        if ( lpString1 == (LPCWCH)6 )
        {
          if ( !*((_BYTE *)this + 831) )
            *((_BYTE *)this + 831) = 1;
          return v8;
        }
        if ( lpString1 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)this + 832) )
            *((_BYTE *)this + 832) = 1;
          return v8;
        }
        return DefWindowProcW(a2, a3, a4, v5);
      }
      return v8;
    }
    if ( a3 != 1025 )
    {
      switch ( a3 )
      {
        case 0x4Au:
          if ( !*(_QWORD *)lpString1 )
          {
            v18 = (const unsigned __int16 *)*((_QWORD *)lpString1 + 2);
            if ( v18 )
            {
              if ( StringCchCopyW((unsigned __int16 *)this + 148, 0x104uLL, v18) >= 0 && *((_WORD *)this + 148) )
                PostMessageW(*((HWND *)this + 36), 0x40Bu, 0LL, 0LL);
              return 1LL;
            }
          }
          break;
        case 0x40Bu:
          *((_BYTE *)this + 837) = 0;
          *((_BYTE *)this + 828) = 1;
          ThemeSettingsTelemetry::ThemeDownloadedAndApplied();
          v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 34) + 160LL))(
                  *((_QWORD *)this + 34),
                  0LL,
                  (char *)this + 296,
                  0LL);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7D9,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v19,
              0);
          *((_BYTE *)this + 828) = 0;
          break;
        case 0x40Cu:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetImpl'::`2'::impl) )
          {
            MissingCollectionsForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation(this);
            if ( MissingCollectionsForReloadCollectionHangMitigation < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7E0,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)MissingCollectionsForReloadCollectionHangMitigation,
                bIgnoreCase);
          }
          else
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 35);
            v25[0] = (unsigned int *)((char *)this + 280);
            Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(this, v21);
            if ( Collections < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7E5,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)Collections,
                bIgnoreCase);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v25);
          }
          break;
        case 2u:
          PostQuitMessage(0);
          break;
      }
      return DefWindowProcW(a2, a3, a4, v5);
    }
    *((_BYTE *)this + 831) |= a4 == 1;
    *((_BYTE *)this + 832) |= a4 == 0;
    if ( a4 == 1 )
    {
      if ( *((_BYTE *)this + 829) )
        goto LABEL_41;
    }
    else if ( a4 || *((_BYTE *)this + 830) )
    {
      goto LABEL_41;
    }
    if ( *((_BYTE *)this + 833) )
    {
      v25[0] = (unsigned int *)&v27;
      v27 = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)SystemSettings::Personalization::g_themeHelperSingleton,
        v25);
    }
    else if ( !*((_BYTE *)this + 828) )
    {
      v16 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7B7,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v16,
          bIgnoreCase);
    }
    v7 = 1;
LABEL_41:
    *((_BYTE *)this + 833) = 0;
    *((_BYTE *)this + 829) &= a4 != 1;
    *((_BYTE *)this + 830) &= a4 != 0;
    if ( v7 )
      return 0LL;
    return DefWindowProcW(a2, a3, a4, v5);
  }
  if ( !a4 && !*((_BYTE *)this + 828) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
  {
    v12 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x750,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v12,
        bIgnoreCasea);
    return v8;
  }
  return DefWindowProcW(a2, a3, a4, v5);
}
