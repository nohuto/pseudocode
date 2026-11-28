/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180131A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x18012FBD0 (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ??1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18013109C (--1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180132E44 (-StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180134258 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801342E8 (-_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIns.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180134458 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int Value_PossibleFeedValues; // eax
  int v10; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::CSlideshowSourceManager *v13; // rcx
  char v15[8]; // [rsp+20h] [rbp-198h] BYREF
  __int128 v16; // [rsp+28h] [rbp-190h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-180h] BYREF
  __int64 v18[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"SlideshowSourceManagerGetNamedValue");
  v18[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v18,
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8CC0, v7) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
LABEL_3:
    v10 = Value_PossibleFeedValues;
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8DC8, v8) )
  {
    v15[0] = byte_180388404;
    v16 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v17,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v11);
    ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v16, v15);
    Value_PossibleFeedValues = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_180388404 != 0, a3);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5F10, (const unsigned __int16 *)v11) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
                                 this,
                                 a3);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5EF8, v12) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(v13, a3);
    goto LABEL_3;
  }
  v10 = -2147024809;
LABEL_11:
  if ( v10 >= 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v18,
      0);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x242,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)v10);
  }
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::~SlideshowSourceManagerGetNamedValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v18);
  return (unsigned int)v10;
}
