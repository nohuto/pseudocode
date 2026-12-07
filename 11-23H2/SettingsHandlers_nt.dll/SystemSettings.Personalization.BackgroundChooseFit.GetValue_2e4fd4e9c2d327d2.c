/*
 * XREFs of ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FitTypeEvent@AEAPEBG@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  HRESULT Position; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  int v6; // ebx
  _DWORD *i; // rax
  WCHAR **v8; // rsi
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  HSTRING v11; // rbx
  int v12; // eax
  int v13; // edi
  int v15[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"BackgroundChooseFitGetValue");
  v18[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)v18);
  *a2 = 0LL;
  ppv[0] = 0LL;
  Position = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v4 = Position;
  if ( Position < 0 )
  {
    v5 = 831LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)Position);
    goto LABEL_16;
  }
  v15[0] = 3;
  Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
               (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
               (enum DESKTOP_WALLPAPER_POSITION *)v15);
  v4 = Position;
  if ( Position < 0 )
  {
    v5 = 834LL;
    goto LABEL_5;
  }
  v6 = 0;
  for ( i = &unk_1802F5680; (__int64)i < (__int64)&SubGroupOfPowerSettingsGuid; ++i )
  {
    if ( v15[0] == *i )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (WCHAR **)(&off_180374420 + v6);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v8, &string, v9);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          841LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(string);
        goto LABEL_16;
      }
      v11 = string;
      v12 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          842LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v12);
        WindowsDeleteString(v11);
        v4 = v13;
        goto LABEL_16;
      }
      PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::FitTypeEvent<unsigned short const * &>(
        (__int64)v18,
        (__int64 *)v8);
      WindowsDeleteString(v11);
      break;
    }
    ++v6;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v18,
    0);
  v4 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::~BackgroundChooseFitGetValue(v18);
  return v4;
}
