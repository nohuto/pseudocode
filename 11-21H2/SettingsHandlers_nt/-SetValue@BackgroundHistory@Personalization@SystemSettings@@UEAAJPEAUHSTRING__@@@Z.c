/*
 * XREFs of ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180106040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F81D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9728 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801012F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18010626C (-StartActivity@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x180145E98 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::SetValue(
        SystemSettings::Personalization::BackgroundHistory *this,
        HSTRING a2)
{
  SystemSettings::Personalization *StringRawBuffer; // rbx
  const unsigned __int16 *v3; // rdx
  int updated; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  int *v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  int *v12; // [rsp+48h] [rbp-B8h]
  int *v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+80h] [rbp-80h] BYREF
  const char *v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  char v19; // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A4h] [rbp-5Ch]
  _BYTE v22[152]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+140h] [rbp+40h]
  __int128 v24; // [rsp+148h] [rbp+48h]
  __int64 v25; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(a2, 0LL);
  v8 = 0LL;
  v9 = v7;
  v10 = 0LL;
  v11 = 0;
  v12 = &v16;
  v13 = &v14;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "BackgroundHistorySetValue";
  v18 = 0LL;
  v20 = 1;
  v21 = 0;
  v23 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v7 = &PersonalizeSettingsTelemetry::BackgroundHistorySetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundHistorySetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundHistorySetValue *)v7);
  updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v3);
  v5 = updated;
  if ( updated >= 0 )
  {
    byte_1803353D0 = 1;
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v7,
      0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
      (const char *)(unsigned int)updated);
  }
  *(_QWORD *)v7 = &PersonalizeSettingsTelemetry::BackgroundHistorySetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
  return v5;
}
