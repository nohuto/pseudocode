/*
 * XREFs of _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator() @ 0x180106A9C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Do_call @ 0x1801144B0 (std--_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x180102D9C (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180102E84 (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801060E8 (--1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180110898 (-StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801138B4 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180180CF4 (-BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801830F0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x18018592C (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator()(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 i; // rsi
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v8; // rdx
  unsigned __int8 v9; // cl
  enum BackgroundType *v10; // rdx
  unsigned int v11; // edx
  int updated; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v17[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"BackgroundChooseBackgroundSetValue");
  v17[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v17,
    *(const unsigned __int16 **)(a1 + 8));
  v2 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)*(&off_180374400 + i),
                           string,
                           v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      goto LABEL_16;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, *(LPCWCH *)(a1 + 8), -1, 1) == 2 )
      v2 = i;
    WindowsDeleteString(string[0]);
  }
  if ( ThemeSettingsTelemetry::IsEnabled(v9, v8) )
  {
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)string, v10);
    if ( LODWORD(string[0]) <= 3 )
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (__int64 *)&off_180374400 + v2,
        (__int64 *)&off_180374400 + SLODWORD(string[0]));
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v17,
    (__int64 *)&off_180374400 + v2);
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v2, v11);
  v6 = updated;
  if ( updated >= 0 )
  {
    v6 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
           *(SystemSettings::Personalization::BackgroundChooseBackground **)a1,
           v2);
    SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    if ( v6 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v17,
        0LL);
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v17);
      return 0LL;
    }
    v13 = (unsigned int)v6;
    v14 = 457LL;
  }
  else
  {
    v13 = (unsigned int)updated;
    v14 = 451LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v13);
LABEL_16:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v17);
  return (unsigned int)v6;
}
