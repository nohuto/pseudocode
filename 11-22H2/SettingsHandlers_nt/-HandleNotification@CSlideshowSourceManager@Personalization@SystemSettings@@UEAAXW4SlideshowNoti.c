/*
 * XREFs of ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180131E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128D0C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012C2CC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801310C8 (--1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180132EEC (-StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx
  int v8; // edx
  __int64 v9[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"SlideshowSourceManagerHandleNotification");
  v9[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *)v9,
    a2);
  if ( a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F8CC0,
      v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v5);
    v6 = (const WCHAR *)&stru_1802F8DC8;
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
    (const WCHAR *)&stru_1802DF5A0,
    v4);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, v8);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::~SlideshowSourceManagerHandleNotification((PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *)v9);
}
