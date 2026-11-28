/*
 * XREFs of ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x180156010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F8254 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010143C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015159C (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180158C4C (-StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180159634 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x1802276C0 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x1802297C8 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling(__int64 a1, __int64 a2)
{
  HRESULT ThemeNameFromAppxName; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  _QWORD *v13; // rcx
  const WCHAR *v15; // rax
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  _QWORD *v18; // rcx
  int v19; // eax
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING newString; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+70h] [rbp-90h]
  int *v31; // [rsp+78h] [rbp-88h]
  int *v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+88h] [rbp-78h] BYREF
  char v34; // [rsp+8Ch] [rbp-74h]
  int v35; // [rsp+B0h] [rbp-50h] BYREF
  const char *v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  char v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  _BYTE v40[152]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v41; // [rsp+170h] [rbp+70h]
  __int128 v42; // [rsp+178h] [rbp+78h]
  __int64 v43; // [rsp+188h] [rbp+88h]
  WCHAR String1[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  *(_BYTE *)(a1 + 596) = 0;
  v29[1] = 0LL;
  v29[2] = v29;
  v29[3] = 0LL;
  v30 = 0;
  v31 = &v35;
  v32 = &v33;
  v33 = 0;
  v34 = 0;
  v38 = 0;
  v35 = 0;
  v36 = "ThemeUninstalledFromSettingsActivity";
  v37 = 0LL;
  v39 = 1LL;
  v41 = 0LL;
  memset_0(v40, 0, sizeof(v40));
  v42 = 0LL;
  v43 = 0LL;
  v29[0] = &ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::StartActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v29);
  ThemeNameFromAppxName = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)a2 + 64LL), &newString);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1122LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    goto LABEL_18;
  }
  cbData = 260;
  StringRawBuffer = WindowsGetStringRawBuffer(newString, 0LL);
  ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(
                            StringRawBuffer,
                            (unsigned __int16 *)String1,
                            &cbData);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1126LL;
    goto LABEL_5;
  }
  ThemeNameFromAppxName = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 32) + 64LL))(
                            *(_QWORD *)(a1 + 32),
                            &v26);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1129LL;
    goto LABEL_5;
  }
  v8 = 0;
  if ( v26 <= 0 )
  {
LABEL_17:
    v5 = 0;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v24 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD **))(**(_QWORD **)(a1 + 32) + 72LL))(
           *(_QWORD *)(a1 + 32),
           v8,
           &v24);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v9);
      v23 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v23 + 16LL))(v23);
      }
      goto LABEL_43;
    }
    lpString2 = 0LL;
    v11 = *v24;
    lpString2 = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD *, LPCWCH *))(v11 + 24))(v24, &lpString2);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x470,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v12);
      if ( lpString2 )
        SysFreeString((BSTR)lpString2);
      v22 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v22 + 16LL))(v22);
      }
      goto LABEL_43;
    }
    if ( CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2 )
      break;
    if ( lpString2 )
      SysFreeString((BSTR)lpString2);
    v13 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    }
    if ( (int)++v8 >= v26 )
      goto LABEL_17;
  }
  v15 = WindowsGetStringRawBuffer(newString, 0LL);
  v17 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(v15, v16);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x474,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v17);
    if ( lpString2 )
      SysFreeString((BSTR)lpString2);
    v18 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
    }
LABEL_43:
    v5 = v10;
    goto LABEL_18;
  }
  v19 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
          (SystemSettings::Personalization::ThemeHelper *)(a1 - 168),
          v8);
  v5 = v19;
  if ( v19 >= 0 )
  {
    ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::ThemeUninstalledFromSettings((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v29);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v29,
      0);
    if ( lpString2 )
      SysFreeString((BSTR)lpString2);
    v21 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v21 + 16LL))(v21);
    }
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x475,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v19);
  if ( lpString2 )
    SysFreeString((BSTR)lpString2);
  v20 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
  }
LABEL_18:
  v29[0] = &ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v29);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
  return v5;
}
