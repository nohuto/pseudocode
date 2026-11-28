/*
 * XREFs of ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1800FDB40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771C0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F6980 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1800F7A18 (--1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1800F9588 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1800FFA40 (-StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FFADC (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801002D4 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x180254234 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x180255588 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling(__int64 a1, __int64 a2)
{
  HRESULT ThemeNameFromAppxName; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int i; // esi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 **); // rbx
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  const WCHAR *v14; // rax
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  __int64 *v18; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  signed int v21; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING newString; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v23[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  *(_BYTE *)(a1 + 605) = 0;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"ThemeUninstalledFromSettingsActivity");
  v23[0] = &ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::StartActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v23);
  ThemeNameFromAppxName = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)a2 + 64LL), &newString);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1282LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    goto LABEL_20;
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
    v6 = 1286LL;
    goto LABEL_5;
  }
  ThemeNameFromAppxName = (*(__int64 (__fastcall **)(_QWORD, signed int *))(**(_QWORD **)(a1 + 40) + 64LL))(
                            *(_QWORD *)(a1 + 40),
                            &v21);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1289LL;
    goto LABEL_5;
  }
  for ( i = 0; ; ++i )
  {
    if ( (int)i >= v21 )
      goto LABEL_19;
    v18 = 0LL;
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v9 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v11 = v10(v9, i, &v18);
    v5 = v11;
    if ( v11 < 0 )
      break;
    lpString2 = 0LL;
    v12 = *v18;
    lpString2 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64 *, LPCWCH *))(v12 + 24))(v18, &lpString2);
    v5 = v13;
    if ( v13 < 0 )
    {
      v16 = 1296LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v13);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
      goto LABEL_24;
    }
    if ( CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2 )
    {
      v14 = WindowsGetStringRawBuffer(newString, 0LL);
      v13 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(v14, v15);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v13 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
                (SystemSettings::Personalization::ThemeHelper *)(a1 - 168),
                i);
        v5 = v13;
        if ( v13 >= 0 )
        {
          ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::ThemeUninstalledFromSettings((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v23);
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v23,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_19:
          v5 = 0;
          goto LABEL_20;
        }
        v16 = 1301LL;
      }
      else
      {
        v16 = 1300LL;
      }
      goto LABEL_22;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v11);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_20:
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::~ThemeUninstalledFromSettingsActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v23);
  return v5;
}
