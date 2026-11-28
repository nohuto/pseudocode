/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180100460
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180101FF0 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180095CB0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_4ff3a9a98313485ebbae0af779c68649_::operator() @ 0x1800F7C3C (_lambda_4ff3a9a98313485ebbae0af779c68649_--operator().c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x1800FCED0 (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 *     ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z @ 0x1800FD350 (-Notify@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSet.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FD6CC (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FD724 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FE478 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FEA00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180100248 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  HWND v7; // rsi
  SystemSettings::Personalization::ThemeHelper *v8; // rdi
  __int64 v9; // rbx
  LPCWCH v10; // r13
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  int v18; // edi
  _BYTE *v19; // r12
  int v20; // eax
  size_t *v21; // r8
  _WORD *v22; // r11
  int v23; // eax
  const struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v24; // rdx
  int Collections; // eax
  RTL_SRWLOCK *v27; // [rsp+30h] [rbp-40h] BYREF
  int v28[2]; // [rsp+38h] [rbp-38h] BYREF
  int v29; // [rsp+44h] [rbp-2Ch]
  unsigned int v30[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v31; // [rsp+50h] [rbp-20h]
  __int64 v32; // [rsp+58h] [rbp-18h]
  __int16 v33; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v36; // [rsp+C0h] [rbp+50h] BYREF

  v7 = hWnd;
  v8 = this;
  v9 = 0LL;
  LOBYTE(this) = 0;
  v10 = lpString1;
  if ( Msg != 26 )
  {
    if ( Msg == 1026 )
    {
      if ( wParam )
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
      if ( !*((_BYTE *)v8 + 764) )
      {
        if ( lpString1 == (LPCWCH)1 )
        {
          v14 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(v8);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x593,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14);
          v27 = (RTL_SRWLOCK *)v8;
          *(_QWORD *)v30 = retaddr;
          v31 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
          v32 = 0LL;
          v33 = 1429;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
            1u,
            v15,
            v16);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v28);
          v17 = lambda_4ff3a9a98313485ebbae0af779c68649_::operator()((SystemSettings::Personalization::ThemeHelper **)&v27);
          v18 = v17;
          if ( v17 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v17,
              (__int64)v28,
              (struct wil::ThreadErrorContext *)0x5273B3,
              (__int64)v30);
          if ( *(_QWORD *)v28 )
            *(_DWORD *)(*(_QWORD *)v28 + 16LL) = v29;
          if ( v18 < 0 )
          {
            v13 = (unsigned int)v18;
            v12 = 1442LL;
            goto LABEL_8;
          }
          return v9;
        }
        if ( lpString1 == (LPCWCH)2 )
        {
          v36 = 3;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(
            (__int64)this,
            &v36);
          return v9;
        }
        if ( lpString1 == (LPCWCH)3 )
        {
          *(_WORD *)((char *)v8 + 767) = 0;
          return v9;
        }
        if ( lpString1 == (LPCWCH)4 )
          return v9;
        if ( lpString1 == (LPCWCH)5 )
        {
          v11 = SystemSettings::Personalization::ThemeHelper::ReloadThemes(v8);
          if ( v11 >= 0 )
            return v9;
          v12 = 1467LL;
          goto LABEL_7;
        }
      }
      if ( lpString1 != (LPCWCH)6 )
      {
        if ( lpString1 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)v8 + 768) )
            *((_BYTE *)v8 + 768) = 1;
          return v9;
        }
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
      }
      if ( !*((_BYTE *)v8 + 767) )
        *((_BYTE *)v8 + 767) = 1;
      LOBYTE(this) = 1;
LABEL_49:
      if ( (_BYTE)this )
        return v9;
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
    }
    if ( Msg != 1025 )
    {
      switch ( Msg )
      {
        case 0x4Au:
          if ( !*(_QWORD *)lpString1 )
          {
            v21 = (size_t *)*((_QWORD *)lpString1 + 2);
            if ( v21 )
            {
              if ( StringCchCopyW((unsigned __int16 *)v8 + 116, 0x104uLL, v21) >= 0 && *v22 )
                PostMessageW(*((HWND *)v8 + 28), 0x40Bu, 0LL, 0LL);
              return 1LL;
            }
          }
          break;
        case 0x40Bu:
          *((_BYTE *)v8 + 773) = 0;
          *((_BYTE *)v8 + 764) = 1;
          ThemeSettingsTelemetry::ThemeDownloadedAndApplied((__int64)this);
          v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(**((_QWORD **)v8 + 26) + 160LL))(
                  *((_QWORD *)v8 + 26),
                  0LL,
                  (__int64)v8 + 232,
                  0LL,
                  0);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x60E,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v23);
            v7 = hWnd;
          }
          *((_BYTE *)v8 + 764) = 0;
          break;
        case 0x40Cu:
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v27, (RTL_SRWLOCK *)v8 + 27);
          Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(v8, v24);
          if ( Collections < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x614,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)Collections);
            v7 = hWnd;
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v27);
          break;
        case 2u:
          PostQuitMessage(0);
          break;
      }
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
    }
    *((_BYTE *)v8 + 767) |= wParam == 1;
    *((_BYTE *)v8 + 768) |= wParam == 0;
    if ( wParam == 1 )
    {
      if ( *((_BYTE *)v8 + 765) )
      {
        v19 = (char *)v8 + 765;
LABEL_48:
        *v19 &= wParam != 1;
        *((_BYTE *)v8 + 766) &= wParam != 0;
        *((_BYTE *)v8 + 769) = 0;
        goto LABEL_49;
      }
    }
    else
    {
      v19 = (char *)v8 + 765;
      if ( wParam || *((_BYTE *)v8 + 766) )
        goto LABEL_48;
    }
    v19 = (char *)v8 + 765;
    if ( *((_BYTE *)v8 + 769) )
    {
      v36 = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(
        (__int64)this,
        &v36);
    }
    else if ( !*((_BYTE *)v8 + 764) )
    {
      v20 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(v8);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5EC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v20);
        v7 = hWnd;
      }
    }
    LOBYTE(this) = 1;
    goto LABEL_48;
  }
  if ( wParam || *((_BYTE *)v8 + 764) || CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) != 2 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
  v11 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(v8);
  if ( v11 < 0 )
  {
    v12 = 1413LL;
LABEL_7:
    v13 = (unsigned int)v11;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v13);
  }
  return v9;
}
