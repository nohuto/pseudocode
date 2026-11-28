/*
 * XREFs of ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180135600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F8254 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010143C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180134EAC (-DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180135D3C (-SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180135E18 (-ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180135EF4 (-StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18013601C (-StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180136144 (-StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015159C (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x180152E60 (-GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x180153144 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015799C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180157C1C (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemeAction::SetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v12; // eax
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  __int64 v14; // rcx
  const WCHAR *StringRawBuffer; // rax
  void **v16; // rdi
  SystemSettings::Personalization::ThemeHelper *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  SystemSettings::Personalization::ThemeHelper *v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  const WCHAR *v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  const WCHAR *v27; // rax
  SystemSettings::Personalization::ThemeHelper *v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+48h] [rbp-B8h]
  unsigned int v36; // [rsp+4Ch] [rbp-B4h]
  bool v37; // [rsp+50h] [rbp-B0h]
  bool v38; // [rsp+51h] [rbp-AFh]
  void **v39; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h]
  void ***v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+80h] [rbp-80h]
  int *v44; // [rsp+88h] [rbp-78h]
  int *v45; // [rsp+90h] [rbp-70h]
  int v46; // [rsp+98h] [rbp-68h] BYREF
  char v47; // [rsp+9Ch] [rbp-64h]
  int v48; // [rsp+C0h] [rbp-40h] BYREF
  const char *v49; // [rsp+C8h] [rbp-38h]
  __int64 v50; // [rsp+D0h] [rbp-30h]
  char v51; // [rsp+D8h] [rbp-28h]
  __int64 v52; // [rsp+E0h] [rbp-20h]
  _BYTE v53[152]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v54; // [rsp+180h] [rbp+80h]
  __int128 v55; // [rsp+188h] [rbp+88h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v32 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v32);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v8);
    v10 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v9;
  }
  bstrString = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 88LL))(v32, &v33);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v12);
    if ( bstrString )
      SysFreeString(bstrString);
    v14 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v9;
  }
  SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
    v13,
    v33,
    (struct SystemSettings::Personalization::TelemetryDetails *)&bstrString);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeId", -1, 0) == 2 )
  {
    v40 = 0LL;
    v41 = &v39;
    v42 = 0LL;
    v43 = 0;
    v44 = &v48;
    v45 = &v46;
    v46 = 0;
    v47 = 0;
    v51 = 0;
    v48 = 0;
    v49 = "SetCurrentThemeActivity";
    v50 = 0LL;
    v52 = 1LL;
    v54 = 0LL;
    memset_0(v53, 0, sizeof(v53));
    v55 = 0LL;
    v56 = 0LL;
    v16 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
    v39 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
    ThemeSettingsTelemetry::SetCurrentThemeActivity::StartActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)&v39);
    ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
      (ThemeSettingsTelemetry::SetCurrentThemeActivity *)&v39,
      (const unsigned __int16 *)bstrString,
      v35,
      v36,
      v37,
      v38);
    v18 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v17, v33);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v18);
      v39 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v39);
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v39);
      if ( bstrString )
        SysFreeString(bstrString);
      v19 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return v9;
    }
    goto LABEL_41;
  }
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"CanDeleteOrShare", -1, 0) != 2 )
  {
    v24 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v24, -1, L"Delete", -1, 0) == 2 )
    {
      v40 = 0LL;
      v41 = &v39;
      v42 = 0LL;
      v43 = 0;
      v44 = &v48;
      v45 = &v46;
      v46 = 0;
      v47 = 0;
      v51 = 0;
      v48 = 0;
      v49 = "DeleteThemeActivity";
      v50 = 0LL;
      v52 = 1LL;
      v54 = 0LL;
      memset_0(v53, 0, sizeof(v53));
      v55 = 0LL;
      v56 = 0LL;
      v16 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
      v39 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
      ThemeSettingsTelemetry::DeleteThemeActivity::StartActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)&v39);
      ThemeSettingsTelemetry::DeleteThemeActivity::DeleteTheme(
        (ThemeSettingsTelemetry::DeleteThemeActivity *)&v39,
        (const unsigned __int16 *)bstrString,
        v35,
        v36,
        v37,
        v38);
      v25 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
              (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
              v33);
      v9 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v25);
        v39 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v39);
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v39);
        if ( bstrString )
          SysFreeString(bstrString);
        v26 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        return v9;
      }
    }
    else
    {
      v27 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v27, -1, L"Share", -1, 0) != 2 )
        goto LABEL_42;
      v40 = 0LL;
      v41 = &v39;
      v42 = 0LL;
      v43 = 0;
      v44 = &v48;
      v45 = &v46;
      v46 = 0;
      v47 = 0;
      v51 = 0;
      v48 = 0;
      v49 = "ShareThemeActivity";
      v50 = 0LL;
      v52 = 1LL;
      v54 = 0LL;
      memset_0(v53, 0, sizeof(v53));
      v55 = 0LL;
      v56 = 0LL;
      v16 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
      v39 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
      ThemeSettingsTelemetry::ShareThemeActivity::StartActivity((ThemeSettingsTelemetry::ShareThemeActivity *)&v39);
      ThemeSettingsTelemetry::ShareThemeActivity::ShareTheme(
        (ThemeSettingsTelemetry::ShareThemeActivity *)&v39,
        (const unsigned __int16 *)bstrString,
        v35,
        v36,
        v37,
        v38);
      v29 = SystemSettings::Personalization::ThemeHelper::ShareTheme(v28);
      v9 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v29);
        v39 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v39);
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v39);
        if ( bstrString )
          SysFreeString(bstrString);
        v30 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        return v9;
      }
    }
LABEL_41:
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v39,
      0);
    v39 = v16;
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v39);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v39);
    goto LABEL_42;
  }
  v22 = SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
          v21,
          v33,
          (bool *)this + 248,
          (bool *)this + 249);
  v9 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v22);
    if ( bstrString )
      SysFreeString(bstrString);
    v23 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return v9;
  }
LABEL_42:
  if ( bstrString )
    SysFreeString(bstrString);
  v31 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
