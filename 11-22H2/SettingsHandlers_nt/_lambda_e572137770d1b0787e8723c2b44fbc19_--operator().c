/*
 * XREFs of _lambda_e572137770d1b0787e8723c2b44fbc19_::operator() @ 0x180106CFC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_::_Do_call @ 0x180114590 (std--_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundFitTypeChanged@AEBU_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEBU_GUID@@AEAPEBG1@Z @ 0x180102C7C (--$BackgroundFitTypeChanged@AEBU_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEBU_GUID@@AEAP.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801030B0 (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180106230 (--1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180110B1C (-StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180180CB4 (-BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180183A4C (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180184A1C (-SetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_WALLPAPER_POS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e572137770d1b0787e8723c2b44fbc19_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // esi
  const WCHAR **v5; // rdi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  HSTRING v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // cl
  int v12; // edi
  int v13; // ecx
  _DWORD *v14; // rax
  int *v15; // rsi
  int v16; // eax
  int v17; // edi
  SystemSettings::Personalization::CBackgroundSingleton *v18; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"BackgroundChooseFitSetValue");
  v23[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v23,
    *(const unsigned __int16 **)a1);
  ppv = 0LL;
  v2 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = 0;
    v5 = (const WCHAR **)&off_180374420;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v5, &string, v6);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, *(LPCWCH *)a1, -1, 1) == 2 )
      {
        if ( ThemeSettingsTelemetry::IsEnabled(v11, v10) )
        {
          v12 = 0;
          v21 = 3;
          if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                      (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                      (enum DESKTOP_WALLPAPER_POSITION *)&v21) >= 0 )
          {
            v13 = 0;
            v14 = &unk_1802F5680;
            while ( v21 != *v14 )
            {
              ++v13;
              if ( (__int64)++v14 >= (__int64)&SubGroupOfPowerSettingsGuid )
                goto LABEL_15;
            }
            v12 = v13;
LABEL_15:
            ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID const &,unsigned short const * &,unsigned short const * &>(
              (__int128 *)(a1 + 24),
              (__int64 *)&off_180374420 + v4,
              (__int64 *)&off_180374420 + v12);
          }
        }
        v15 = (int *)((char *)&unk_1802F5680 + 4 * v4);
        v16 = SystemSettings::Personalization::DesktopWallpaperHelper::SetPosition(&ppv, (unsigned int)*v15);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C8,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
            (const char *)(unsigned int)v16);
          WindowsDeleteString(v8);
          v3 = v17;
          goto LABEL_21;
        }
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
          (__int64)v23,
          v15);
        SystemSettings::Personalization::CBackgroundSingleton::BackgroundFitChanged(v18);
        WindowsDeleteString(v8);
LABEL_19:
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v23,
          0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v23);
        return 0LL;
      }
      WindowsDeleteString(v8);
      ++v4;
      if ( (__int64)++v5 >= (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner )
        goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v23);
  return v3;
}
