/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180134BEC
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180131BC0 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$SlideshowDurationChoiceEvent@AEBQEBG@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXAEBQEBG@Z @ 0x180130858 (--$SlideshowDurationChoiceEvent@AEBQEBG@SlideshowDuration_GetValue_Value@PersonalizeSettingsTele.c)
 *     ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180131044 (--1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180132D18 (-StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  _BOOL8 v3; // r8
  int v4; // edx
  unsigned int i; // eax
  int v6; // eax
  const WCHAR **v7; // rbx
  int ResourceStringValue; // eax
  unsigned int v9; // edi
  unsigned int v11[4]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"SlideshowDuration_GetValue_Value");
  v12[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::StartActivity((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v12);
  v3 = SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         (const WCHAR *)L"SlideshowDuration",
         v11) >= 0;
  v4 = -1;
  for ( i = 0; i < 4; ++i )
  {
    if ( v3 )
    {
      if ( *((_DWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 4 * i + 2) == v11[0] )
        goto LABEL_5;
    }
    else if ( *((_BYTE *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 16 * i + 12) )
    {
LABEL_5:
      v4 = i;
      break;
    }
  }
  v6 = 0;
  if ( v4 != -1 )
    v6 = v4;
  v7 = (const WCHAR **)(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * v6);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(*v7, a2, (struct IInspectable **)v3);
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::SlideshowDurationChoiceEvent<unsigned short const * const &>(
      (__int64)v12,
      (__int64 *)v7);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v12,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v12);
  return v9;
}
