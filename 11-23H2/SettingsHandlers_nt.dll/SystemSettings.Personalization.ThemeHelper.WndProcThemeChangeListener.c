/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_4ff3a9a98313485ebbae0af779c68649_::operator()
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        RTL_SRWLOCK *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  HWND v7; // rsi
  RTL_SRWLOCK *v8; // rdi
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
      {
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
      }
      if ( !BYTE4(v8[95].Ptr) )
      {
        if ( lpString1 == (LPCWCH)1 )
        {
          v14 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady((SystemSettings::Personalization::ThemeHelper *)v8);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1427LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14);
          }
          v27 = v8;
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
          {
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v17,
              (__int64)v28,
              (struct wil::ThreadErrorContext *)0x5273B3,
              (__int64)v30);
          }
          if ( *(_QWORD *)v28 )
          {
            *(_DWORD *)(*(_QWORD *)v28 + 16LL) = v29;
          }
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
            this,
            &v36);
          return v9;
        }
        if ( lpString1 == (LPCWCH)3 )
        {
          *(_WORD *)((char *)&v8[95].Ptr + 7) = 0;
          return v9;
        }
        if ( lpString1 == (LPCWCH)4 )
        {
          return v9;
        }
        if ( lpString1 == (LPCWCH)5 )
        {
          v11 = SystemSettings::Personalization::ThemeHelper::ReloadThemes((SystemSettings::Personalization::ThemeHelper *)v8);
          if ( v11 >= 0 )
          {
            return v9;
          }
          v12 = 1467LL;
          goto LABEL_7;
        }
      }
      if ( lpString1 != (LPCWCH)6 )
      {
        if ( lpString1 == (LPCWCH)7 )
        {
          if ( !LOBYTE(v8[96].Ptr) )
          {
            LOBYTE(v8[96].Ptr) = 1;
          }
          return v9;
        }
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
      }
      if ( !HIBYTE(v8[95].Ptr) )
      {
        HIBYTE(v8[95].Ptr) = 1;
      }
      LOBYTE(this) = 1;
LABEL_49:
      if ( (_BYTE)this )
      {
        return v9;
      }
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
              if ( StringCchCopyW((unsigned __int16 *)&v8[29], 0x104uLL, v21) >= 0 && *v22 )
              {
                PostMessageW((HWND)v8[28].Ptr, 0x40Bu, 0LL, 0LL);
              }
              return 1LL;
            }
          }
          break;
        case 0x40Bu:
          BYTE5(v8[96].Ptr) = 0;
          BYTE4(v8[95].Ptr) = 1;
          ThemeSettingsTelemetry::ThemeDownloadedAndApplied((__int64)this);
          v23 = (*(__int64 (__fastcall **)(PVOID, _QWORD, RTL_SRWLOCK *, _QWORD, _DWORD))(*(_QWORD *)v8[26].Ptr + 160LL))(
                  v8[26].Ptr,
                  0LL,
                  v8 + 29,
                  0LL,
                  0);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1550LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v23);
            v7 = hWnd;
          }
          BYTE4(v8[95].Ptr) = 0;
          break;
        case 0x40Cu:
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v27, v8 + 27);
          Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(
                          (SystemSettings::Personalization::ThemeHelper *)v8,
                          v24);
          if ( Collections < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1556LL,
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
    HIBYTE(v8[95].Ptr) |= wParam == 1;
    LOBYTE(v8[96].Ptr) |= wParam == 0;
    if ( wParam == 1 )
    {
      if ( BYTE5(v8[95].Ptr) )
      {
        v19 = (char *)&v8[95].Ptr + 5;
LABEL_48:
        *v19 &= wParam != 1;
        BYTE6(v8[95].Ptr) &= wParam != 0;
        BYTE1(v8[96].Ptr) = 0;
        goto LABEL_49;
      }
    }
    else
    {
      v19 = (char *)&v8[95].Ptr + 5;
      if ( wParam || BYTE6(v8[95].Ptr) )
      {
        goto LABEL_48;
      }
    }
    v19 = (char *)&v8[95].Ptr + 5;
    if ( BYTE1(v8[96].Ptr) )
    {
      v36 = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(
        this,
        &v36);
    }
    else if ( !BYTE4(v8[95].Ptr) )
    {
      v20 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(v8);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1516LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v20);
        v7 = hWnd;
      }
    }
    LOBYTE(this) = 1;
    goto LABEL_48;
  }
  if ( wParam || BYTE4(v8[95].Ptr) || CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) != 2 )
  {
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v10);
  }
  v11 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(v8);
  if ( v11 < 0 )
  {
    v12 = 1413LL;
LABEL_7:
    v13 = (unsigned int)v11;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v13);
  }
  return v9;
}
