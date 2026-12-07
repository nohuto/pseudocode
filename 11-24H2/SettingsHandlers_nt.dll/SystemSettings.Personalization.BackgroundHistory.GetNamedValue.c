/*
 * XREFs of ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BackgroundHistoryIsEnabled@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::GetNamedValue(
        SystemSettings::Personalization::BackgroundHistory *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v7; // r8
  enum BackgroundType *v8; // rdx
  const unsigned __int16 *v9; // r8
  unsigned __int8 v10; // bl
  int Boolean; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  HSTRING v16; // rbx
  int v17; // eax
  int v18; // edi
  char v20[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v22[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v22,
    (__int64)"BackgroundHistoryGetNamedValue");
  v22[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *)v22,
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351100, v7) )
  {
    LODWORD(string) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v8);
    v10 = (_DWORD)string == 0;
    v20[0] = (_DWORD)string == 0;
    PersonalizeSettingsTelemetry::BackgroundHistoryIsEnabled<bool &>(v20);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
    v12 = Boolean;
    if ( Boolean < 0 )
    {
      v13 = 170LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
        (const char *)(unsigned int)Boolean);
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D878, v9) )
  {
    Boolean = CImageWithHistorySetting::GetNamedValue(this, a2, a3);
    v12 = Boolean;
    if ( Boolean < 0 )
    {
      v13 = 181LL;
      goto LABEL_14;
    }
    goto LABEL_10;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_History_Title",
                         &string,
                         v14);
  v12 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v16 = string;
    v17 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v18 = v17;
    if ( v17 >= 0 )
    {
      WindowsDeleteString(v16);
LABEL_10:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v22,
        0);
      v12 = 0;
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      177LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
      (const char *)(unsigned int)v17);
    WindowsDeleteString(v16);
    v12 = v18;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      176LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
  }
LABEL_11:
  PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::~BackgroundHistoryGetNamedValue(v22);
  return v12;
}
