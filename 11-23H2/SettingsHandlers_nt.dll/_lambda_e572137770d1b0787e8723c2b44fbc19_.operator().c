/*
 * XREFs of _lambda_e572137770d1b0787e8723c2b44fbc19_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_::_Do_call
 * Callees:
 *     ??$BackgroundFitTypeChanged@AEBU_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEBU_GUID@@AEAPEBG1@Z
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e572137770d1b0787e8723c2b44fbc19_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // esi
  WCHAR **v5; // rdi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  HSTRING v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v10; // edi
  int v11; // ecx
  _DWORD *v12; // rax
  int *v13; // rsi
  int v14; // eax
  int v15; // edi
  SystemSettings::Personalization::CBackgroundSingleton *v16; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"BackgroundChooseFitSetValue");
  v21[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v21,
    *(const unsigned __int16 **)a1);
  ppv = 0LL;
  v2 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = 0;
    v5 = (WCHAR **)&off_180374420;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v5, &string, v6);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        break;
      }
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, *(LPCWCH *)a1, -1, 1) == 2 )
      {
        if ( ThemeSettingsTelemetry::IsEnabled() )
        {
          v10 = 0;
          v19 = 3;
          if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                      (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                      (enum DESKTOP_WALLPAPER_POSITION *)&v19) >= 0 )
          {
            v11 = 0;
            v12 = &unk_1802F5680;
            while ( v19 != *v12 )
            {
              ++v11;
              if ( (__int64)++v12 >= (__int64)&SubGroupOfPowerSettingsGuid )
              {
                goto LABEL_15;
              }
            }
            v10 = v11;
LABEL_15:
            ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID const &,unsigned short const * &,unsigned short const * &>(
              (__int128 *)(a1 + 24),
              (__int64 *)&off_180374420 + v4,
              (__int64 *)&off_180374420 + v10);
          }
        }
        v13 = (int *)((char *)&unk_1802F5680 + 4 * v4);
        v14 = SystemSettings::Personalization::DesktopWallpaperHelper::SetPosition((__int64 *)&ppv, (unsigned int)*v13);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            968LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
            (const char *)(unsigned int)v14);
          WindowsDeleteString(v8);
          v3 = v15;
          goto LABEL_21;
        }
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
          (__int64)v21,
          v13);
        SystemSettings::Personalization::CBackgroundSingleton::BackgroundFitChanged(v16);
        WindowsDeleteString(v8);
LABEL_19:
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v21,
          0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue(v21);
        return 0LL;
      }
      WindowsDeleteString(v8);
      ++v4;
      if ( (__int64)++v5 >= (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      {
        goto LABEL_19;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      946LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      941LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue(v21);
  return v3;
}
