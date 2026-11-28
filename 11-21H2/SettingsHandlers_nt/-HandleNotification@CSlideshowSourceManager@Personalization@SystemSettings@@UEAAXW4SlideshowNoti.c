/*
 * XREFs of ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180125140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801199C4 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011A4F0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011E538 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180126928 (-StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx
  DWORD v8; // edx
  _QWORD v9[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+40h] [rbp-C0h]
  int *v11; // [rsp+48h] [rbp-B8h]
  int *v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  char v14; // [rsp+5Ch] [rbp-A4h]
  int v15; // [rsp+80h] [rbp-80h] BYREF
  const char *v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  char v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  _BYTE v20[152]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+140h] [rbp+40h]
  __int128 v22; // [rsp+148h] [rbp+48h]
  __int64 v23; // [rsp+158h] [rbp+58h]

  v9[1] = 0LL;
  v9[2] = v9;
  v9[3] = 0LL;
  v10 = 0;
  v11 = &v15;
  v12 = &v13;
  v13 = 0;
  v14 = 0;
  v18 = 0;
  v15 = 0;
  v16 = "SlideshowSourceManagerHandleNotification";
  v17 = 0LL;
  v19 = 1LL;
  v21 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v22 = 0LL;
  v23 = 0LL;
  v9[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *)v9,
    a2);
  if ( a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"FeedList_PossibleValues",
      v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v5);
    v6 = L"FeedList_IsApplicable";
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, v6, v4);
    goto LABEL_6;
  }
  if ( a2 == 4 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v6 = L"Value";
    goto LABEL_5;
  }
LABEL_6:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Description",
    v4);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9, v8);
  v9[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
}
