/*
 * XREFs of ?StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801809C0
 * Callers:
 *     ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18017F650 (-HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4Slides.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180002130 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18005A190 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800BFFF4 (-zInternalRelatedId@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_.c)
 *     ?zInternalStart@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180181CD8 (-zInternalStart@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StartActivity(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *this,
        int a2)
{
  const struct _tlgProvider_t *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  int v7; // [rsp+60h] [rbp+8h] BYREF
  DWORD v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v9 = 0LL;
    v8 = CurrentThreadId;
    v6 = (const GUID *)wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_1803A4637,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v6,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&v7);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
