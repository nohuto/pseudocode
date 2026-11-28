/*
 * XREFs of ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180180580
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180059C80 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800B4914 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180167F7C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAX$$QEAK@Z @ 0x18017D130 (--$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTel.c)
 *     ??1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017DCBC (--1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180180A54 (-StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::SetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  unsigned __int64 v4; // r14
  unsigned __int64 i; // rsi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // rcx
  char v13; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    (__int64)"LockScreenChooseBackgroundTypeSetValue");
  v15[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v15,
    StringRawBuffer);
  v4 = 0LL;
  for ( i = 0LL; i < 3; ++i )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_1803EB5F0[i],
                           &string,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      goto LABEL_11;
    }
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    v10 = CompareStringOrdinal(v9, -1, (LPCWCH)StringRawBuffer, -1, 1);
    v11 = i;
    if ( v10 != 2 )
      v11 = v4;
    v4 = v11;
    WindowsDeleteString(string);
  }
  *((_DWORD *)this + 70) = v4;
  LODWORD(string) = v4;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::LockScreenBackgroundTypeEvent<unsigned long>(
    (__int64)v15,
    (int *)&string);
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenChooseBackgroundType *, SystemSettings::Personalization::LockScreenChooseBackgroundType *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  if ( !*((_DWORD *)this + 70) )
  {
    v13 = 1;
    string = (HSTRING)&v13;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      (_BYTE **)&string);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, 0);
  v8 = 0;
LABEL_11:
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::~LockScreenChooseBackgroundTypeSetValue((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v15);
  return v8;
}
