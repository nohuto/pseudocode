/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FF60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x180103A94 (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18010640C (--1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180110E34 (-StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180181E14 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x180183AB4 (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180184A84 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r14
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // esi
  const WCHAR **i; // rdi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  HSTRING v9; // rbx
  const WCHAR *v10; // rax
  int SlideshowOptions; // edi
  __int64 v12; // rdx
  int *v13; // rsi
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"BackgroundCycleSlideshowSetValue");
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v18,
    StringRawBuffer);
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0;
    for ( i = (const WCHAR **)off_1803743D0; ; ++i )
    {
      if ( (__int64)i >= (__int64)&off_180374400 )
        goto LABEL_14;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*i, &string, v7);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x507,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(string);
        goto LABEL_15;
      }
      v9 = string;
      v10 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
        break;
      WindowsDeleteString(v9);
      ++v5;
    }
    v16[0] = 0;
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                         (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                         (enum DESKTOP_SLIDESHOW_OPTIONS *)&v16[1],
                         v16);
    if ( SlideshowOptions < 0 )
    {
      v12 = 1294LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)SlideshowOptions);
      WindowsDeleteString(v9);
      v4 = SlideshowOptions;
      goto LABEL_15;
    }
    v13 = &dword_1802F5658[v5];
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(
                         &ppv,
                         v16[1],
                         (unsigned int)*v13);
    if ( SlideshowOptions < 0 )
    {
      v12 = 1295LL;
      goto LABEL_10;
    }
    PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>(
      (__int64)v18,
      v13);
    WindowsDeleteString(v9);
LABEL_14:
    SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v18,
      0LL);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x502,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v18);
  return v4;
}
