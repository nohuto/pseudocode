/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801596BC
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015AA80 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180017C48 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180094AC0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@Z @ 0x18014E010 (--$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@-$CSingletonHelper@W4ThemeOperation@Pers.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801528A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801556A4 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180155A04 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180155A68 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180156B50 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180159530 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022D1FC (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        RTL_SRWLOCK *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  RTL_SRWLOCK *v8; // rdi
  __int64 v9; // rbx
  LPCWCH v10; // r13
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // r8d
  wil::details_abi *v19; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v21; // r15
  int v22; // r12d
  unsigned int *Ptr; // rcx
  int v24; // eax
  int v25; // r14d
  __int64 v26; // rdx
  int v27; // eax
  __int16 *v28; // r8
  __int64 v29; // rcx
  RTL_SRWLOCK *v30; // rdx
  __int16 v31; // ax
  RTL_SRWLOCK *v32; // rax
  int v33; // eax
  struct DiagnosticsInfo v35; // [rsp+48h] [rbp-21h] BYREF
  unsigned int *v36; // [rsp+50h] [rbp-19h] BYREF
  unsigned int *v37; // [rsp+58h] [rbp-11h] BYREF
  signed __int32 v38; // [rsp+60h] [rbp-9h] BYREF
  int v39[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v40; // [rsp+70h] [rbp+7h]
  unsigned int v41[2]; // [rsp+78h] [rbp+Fh] BYREF
  const char *v42; // [rsp+80h] [rbp+17h]
  __int64 v43; // [rsp+88h] [rbp+1Fh]
  __int16 v44; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  int v46; // [rsp+D8h] [rbp+6Fh] BYREF

  v8 = this;
  v9 = 0LL;
  LOBYTE(this) = 0;
  v10 = lpString1;
  if ( Msg != 26 )
  {
    if ( Msg == 1026 )
    {
      if ( wParam )
        return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v10);
      if ( BYTE4(v8[94].Ptr) )
        goto LABEL_45;
      if ( lpString1 != (LPCWCH)1 )
      {
        if ( lpString1 == (LPCWCH)2 )
        {
          v46 = 3;
          goto LABEL_24;
        }
        if ( lpString1 == (LPCWCH)3 )
        {
          *(_WORD *)((char *)&v8[94].Ptr + 7) = 0;
          return v9;
        }
        if ( lpString1 == (LPCWCH)4 )
          return v9;
        if ( lpString1 == (LPCWCH)5 )
        {
          v14 = (*(__int64 (__fastcall **)(PVOID, PVOID, __int64))(*(_QWORD *)v8[25].Ptr + 48LL))(
                  v8[25].Ptr,
                  v8[27].Ptr,
                  1LL);
          v15 = v14;
          if ( v14 < 0 )
          {
            v16 = 1003LL;
LABEL_20:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14);
            v12 = v15;
            v13 = 1307LL;
            goto LABEL_7;
          }
          v14 = SystemSettings::Personalization::ThemeHelper::ReloadCollection((SystemSettings::Personalization::ThemeHelper *)v8);
          v15 = v14;
          if ( v14 < 0 )
          {
            v16 = 1004LL;
            goto LABEL_20;
          }
          v46 = 2;
LABEL_24:
          v36 = (unsigned int *)&v46;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
            this,
            &v36);
          return v9;
        }
LABEL_45:
        if ( lpString1 != (LPCWCH)6 )
        {
          if ( lpString1 == (LPCWCH)7 )
          {
            if ( !LOBYTE(v8[95].Ptr) )
              LOBYTE(v8[95].Ptr) = 1;
            return v9;
          }
          return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v10);
        }
        if ( !HIBYTE(v8[94].Ptr) )
          HIBYTE(v8[94].Ptr) = 1;
        LOBYTE(this) = 1;
LABEL_65:
        if ( (_BYTE)this )
          return v9;
        return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v10);
      }
      v17 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady((SystemSettings::Personalization::ThemeHelper *)v8);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v17);
      *(_QWORD *)v41 = retaddr;
      v42 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
      v43 = 0LL;
      v44 = 1269;
      v18 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v37 = *(unsigned int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                                  &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                                  &v38);
        v18 = (unsigned int)v37;
      }
      v35.cost = 0;
      LOBYTE(v35.flags) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348AB8,
        0x5273B3u,
        (v18 >> 8) & 1,
        (v18 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v35,
        1,
        3);
      LOBYTE(v19) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v19);
      v21 = ThreadLocalDataCache;
      *(_QWORD *)v39 = ThreadLocalDataCache;
      v40 = 0LL;
      v22 = 0;
      if ( ThreadLocalDataCache )
      {
        HIDWORD(v40) = *((_DWORD *)ThreadLocalDataCache + 4);
        LODWORD(v40) = **((_DWORD **)ThreadLocalDataCache + 1);
        *((_DWORD *)ThreadLocalDataCache + 4) = v40;
        v22 = HIDWORD(v40);
        v21 = *(struct wil::details_abi::ThreadLocalData **)v39;
      }
      if ( !LOBYTE(v8[114].Ptr) )
      {
        Ptr = (unsigned int *)v8[25].Ptr;
        v36 = Ptr;
        if ( Ptr )
          (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)Ptr + 8LL))(Ptr);
        v24 = ThemeAppModelWrapper::ValidateRegistry(
                &v8[101],
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
                &v36);
        v25 = v24;
        if ( v24 < 0 )
        {
          v26 = 1276LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v24);
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v25,
            (__int64)v39,
            (struct wil::ThreadErrorContext *)0x5273B3,
            (const struct wil::FailureInfo *)v41);
          goto LABEL_41;
        }
        v24 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(&v8->Ptr);
        v25 = v24;
        if ( v24 < 0 )
        {
          v26 = 1277LL;
          goto LABEL_38;
        }
        LOBYTE(v8[114].Ptr) = 1;
      }
      v25 = 0;
LABEL_41:
      if ( v21 )
        *((_DWORD *)v21 + 4) = v22;
      if ( v25 < 0 )
      {
        v12 = (unsigned int)v25;
        v13 = 1282LL;
        goto LABEL_7;
      }
      return v9;
    }
    if ( Msg != 1025 )
    {
      switch ( Msg )
      {
        case 0x4Au:
          if ( !*(_QWORD *)lpString1 )
          {
            v28 = (__int16 *)*((_QWORD *)lpString1 + 2);
            if ( v28 )
            {
              v29 = 260LL;
              v30 = v8 + 28;
              do
              {
                if ( v29 == -2147483386 )
                  break;
                v31 = *v28;
                if ( !*v28 )
                  break;
                ++v28;
                LOWORD(v30->Ptr) = v31;
                v30 = (RTL_SRWLOCK *)((char *)v30 + 2);
                --v29;
              }
              while ( v29 );
              v32 = (RTL_SRWLOCK *)((char *)v30 - 2);
              if ( v29 )
                v32 = v30;
              LOWORD(v32->Ptr) = 0;
              if ( v29 && LOWORD(v8[28].Ptr) )
                PostMessageW((HWND)v8[27].Ptr, 0x40Bu, 0LL, 0LL);
              return 1LL;
            }
          }
          break;
        case 0x40Bu:
          BYTE4(v8[95].Ptr) = 0;
          BYTE4(v8[94].Ptr) = 1;
          ThemeSettingsTelemetry::ThemeDownloadedAndApplied();
          v33 = (*(__int64 (__fastcall **)(PVOID, _QWORD, RTL_SRWLOCK *, _QWORD, _DWORD))(*(_QWORD *)v8[25].Ptr + 160LL))(
                  v8[25].Ptr,
                  0LL,
                  v8 + 28,
                  0LL,
                  0);
          if ( v33 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x56E,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v33);
          BYTE4(v8[94].Ptr) = 0;
          break;
        case 2u:
          PostQuitMessage(0);
          break;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v10);
    }
    HIBYTE(v8[94].Ptr) |= wParam == 1;
    LOBYTE(v8[95].Ptr) |= wParam == 0;
    if ( wParam == 1 )
    {
      if ( BYTE5(v8[94].Ptr) )
      {
LABEL_64:
        BYTE5(v8[94].Ptr) &= wParam != 1;
        BYTE6(v8[94].Ptr) &= wParam != 0;
        BYTE1(v8[95].Ptr) = 0;
        goto LABEL_65;
      }
    }
    else if ( wParam || BYTE6(v8[94].Ptr) )
    {
      goto LABEL_64;
    }
    if ( BYTE1(v8[95].Ptr) )
    {
      v46 = 3;
      v37 = (unsigned int *)&v46;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
        this,
        &v37);
    }
    else if ( !BYTE4(v8[94].Ptr) )
    {
      v27 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange((SystemSettings::Personalization::ThemeHelper *)v8);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v27);
    }
    LOBYTE(this) = 1;
    goto LABEL_64;
  }
  if ( wParam || BYTE4(v8[94].Ptr) || CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) != 2 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v10);
  v11 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange((SystemSettings::Personalization::ThemeHelper *)v8);
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v13 = 1253LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v12);
  }
  return v9;
}
