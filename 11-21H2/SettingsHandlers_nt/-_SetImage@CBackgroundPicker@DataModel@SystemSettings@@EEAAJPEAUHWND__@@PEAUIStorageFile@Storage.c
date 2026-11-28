/*
 * XREFs of ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180189250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F8254 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010143C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x180145E98 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801878CC (-StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  SystemSettings::Personalization *StringRawBuffer; // rax
  const unsigned __int16 *v10; // rdx
  int updated; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  int *v19; // [rsp+70h] [rbp-98h]
  int *v20; // [rsp+78h] [rbp-90h]
  int v21; // [rsp+80h] [rbp-88h] BYREF
  char v22; // [rsp+84h] [rbp-84h]
  int v23; // [rsp+A8h] [rbp-60h] BYREF
  const char *v24; // [rsp+B0h] [rbp-58h]
  __int64 v25; // [rsp+B8h] [rbp-50h]
  char v26; // [rsp+C0h] [rbp-48h]
  __int64 v27; // [rsp+C8h] [rbp-40h]
  _BYTE v28[152]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v29; // [rsp+168h] [rbp+60h]
  __int128 v30; // [rsp+170h] [rbp+68h]
  __int64 v31; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v17[1] = 0LL;
  v17[2] = v17;
  v17[3] = 0LL;
  LODWORD(v18) = 0;
  v19 = &v23;
  v20 = &v21;
  v21 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = "SetStartImageFromPicker";
  v25 = 0LL;
  v27 = 1LL;
  v29 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v30 = 0LL;
  v31 = 0LL;
  v17[0] = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  ThemeSettingsTelemetry::SetStartImageFromPicker::StartActivity((ThemeSettingsTelemetry::SetStartImageFromPicker *)v17);
  string[0] = 0LL;
  string[1] = (HSTRING)a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)v15 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, int *))a3)(
         a3,
         &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
         v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x450,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)v4);
    v6 = *(_QWORD *)v15;
    if ( *(_QWORD *)v15 )
    {
      *(_QWORD *)v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
LABEL_10:
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 16LL))(a3);
    if ( string[0] )
      WindowsDeleteString(string[0]);
    goto LABEL_21;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v15 + 96LL))(*(_QWORD *)v15, string);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x451,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)v7);
    v8 = *(_QWORD *)v15;
    if ( *(_QWORD *)v15 )
    {
      *(_QWORD *)v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_10;
  }
  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string[0], 0LL);
  updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v10);
  v5 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x452,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)updated);
    v12 = *(_QWORD *)v15;
    if ( *(_QWORD *)v15 )
    {
      *(_QWORD *)v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_10;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v17,
    0);
  v13 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 )
  {
    *(_QWORD *)v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 16LL))(a3);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  v5 = 0;
LABEL_21:
  v17[0] = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return v5;
}
