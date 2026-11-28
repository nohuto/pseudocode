/*
 * XREFs of ?Invoke@ThemePreviewItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180132C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180134040 (-ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x1801340BC (-ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180134138 (-ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x1801341B4 (-ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::Invoke(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HWND a2)
{
  int v2; // eax
  const wchar_t *v3; // rsi
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  LPVOID v6; // rcx
  int v7; // eax
  LPVOID v8; // rcx
  LPVOID v9; // rcx
  const wchar_t *v10; // rsi
  const wchar_t *v11; // r14
  __int64 *v12; // rax
  HRESULT Instance; // eax
  IUnknown *v14; // rcx
  HRESULT v16; // eax
  IUnknown *v17; // rcx
  int v18; // eax
  IUnknown *v19; // rcx
  IUnknown *v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *pUnk; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  v2 = *((_DWORD *)this + 54);
  switch ( v2 )
  {
    case 3:
      v10 = L"Microsoft.Mouse";
      v11 = L"1";
      ThemeSettingsTelemetry::ThemesMouseCursorInvoked();
      goto LABEL_19;
    case 2:
      v10 = L"Microsoft.Sound";
      v11 = L"2";
      ThemeSettingsTelemetry::ThemesSoundsInvoked();
LABEL_19:
      pUnk = 0LL;
      v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_OpenControlPanel,
                   0LL,
                   0x800004u,
                   &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                   (LPVOID *)v12);
      v5 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)Instance);
        v14 = pUnk;
        if ( pUnk )
        {
          pUnk = 0LL;
          ((void (__fastcall *)(IUnknown *))v14->Release)(v14);
        }
        return v5;
      }
      v16 = CoAllowSetForegroundWindow(pUnk, 0LL);
      v5 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v16);
        v17 = pUnk;
        if ( pUnk )
        {
          pUnk = 0LL;
          ((void (__fastcall *)(IUnknown *))v17->Release)(v17);
        }
        return v5;
      }
      v18 = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, _QWORD))pUnk->__vftable[1].QueryInterface)(
              pUnk,
              v10,
              v11,
              0LL);
      v5 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v18);
        v19 = pUnk;
        if ( pUnk )
        {
          pUnk = 0LL;
          ((void (__fastcall *)(IUnknown *))v19->Release)(v19);
        }
        return v5;
      }
      v20 = pUnk;
      if ( pUnk )
      {
        pUnk = 0LL;
        ((void (__fastcall *)(IUnknown *))v20->Release)(v20);
      }
      return 0LL;
    case 1:
      v3 = L"page=SettingsPageColors&internal=true";
      ThemeSettingsTelemetry::ThemesColorInvoked();
      break;
    default:
      if ( v2 )
        return 0LL;
      v3 = L"page=SettingsPageBackground&internal=true";
      ThemeSettingsTelemetry::ThemesBackgroundInvoked();
      break;
  }
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v5;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL))(
         ppv,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         v3,
         0LL,
         &pUnk);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v7);
    v8 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v5;
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
