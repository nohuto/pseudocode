/*
 * XREFs of ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801310C8
 * Callers:
 *     ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180131E20 (-HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNoti.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801299A8 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::~SlideshowSourceManagerHandleNotification(
        PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
