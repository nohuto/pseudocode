/*
 * XREFs of ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180131BC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??1SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180130FC0 (--1SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180132B2C (-StartActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801347D4 (-_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspec.c)
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180134BEC (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::GetValue(
        SystemSettings::Personalization::CSlideshowDuration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  SystemSettings::Personalization::CSlideshowDuration *v9; // rcx
  const unsigned __int16 *v10; // r8
  int Value_Value; // eax
  unsigned int v12; // ebx
  int v14[2]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"SlideshowDurationGetValue");
  *(_QWORD *)v14 = &PersonalizeSettingsTelemetry::SlideshowDurationGetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDurationGetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowDurationGetValue *)v14,
    StringRawBuffer);
  v7 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v8) )
  {
    Value_Value = SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(v9, a3);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v10) )
    {
      v12 = -2147024809;
      goto LABEL_8;
    }
    Value_Value = SystemSettings::Personalization::CSlideshowDuration::_GetValue_PossibleValues(this, a3);
  }
  v12 = Value_Value;
  if ( Value_Value < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)v12);
    v7 = v12;
    goto LABEL_9;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v14,
    0);
LABEL_9:
  PersonalizeSettingsTelemetry::SlideshowDurationGetValue::~SlideshowDurationGetValue((PersonalizeSettingsTelemetry::SlideshowDurationGetValue *)v14);
  return v7;
}
