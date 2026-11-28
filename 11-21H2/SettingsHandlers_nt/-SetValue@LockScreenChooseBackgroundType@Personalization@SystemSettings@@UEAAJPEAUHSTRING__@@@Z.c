/*
 * XREFs of ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011DC50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180058F30 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAX$$QEAK@Z @ 0x180119278 (--$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTel.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18011E354 (-StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::SetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  int v4; // esi
  unsigned __int64 i; // r14
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rax
  char v11; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+60h] [rbp-A0h]
  int *v15; // [rsp+68h] [rbp-98h]
  int *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h] BYREF
  char v18; // [rsp+7Ch] [rbp-84h]
  int v19; // [rsp+A0h] [rbp-60h] BYREF
  const char *v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  char v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h]
  _BYTE v24[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v25; // [rsp+160h] [rbp+60h]
  __int128 v26; // [rsp+168h] [rbp+68h]
  __int64 v27; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v13[1] = 0LL;
  v13[2] = v13;
  v13[3] = 0LL;
  v14 = 0;
  v15 = &v19;
  v16 = &v17;
  v17 = 0;
  v18 = 0;
  v22 = 0;
  v19 = 0;
  v20 = "LockScreenChooseBackgroundTypeSetValue";
  v21 = 0LL;
  v23 = 1LL;
  v25 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v26 = 0LL;
  v27 = 0LL;
  v13[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v13,
    StringRawBuffer);
  v4 = 0;
  for ( i = 0LL; i < 3; ++i )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18032B560[i],
                           &string,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      v13[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
      return v8;
    }
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v4 = i;
    WindowsDeleteString(string);
  }
  *((_DWORD *)this + 70) = v4;
  LODWORD(string) = v4;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::LockScreenBackgroundTypeEvent<unsigned long>(
    (__int64)v13,
    (int *)&string);
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenChooseBackgroundType *, SystemSettings::Personalization::LockScreenChooseBackgroundType *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  if ( !*((_DWORD *)this + 70) )
  {
    v11 = 1;
    string = (HSTRING)&v11;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      (_BYTE **)&string);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v13,
    0);
  v13[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return 0LL;
}
