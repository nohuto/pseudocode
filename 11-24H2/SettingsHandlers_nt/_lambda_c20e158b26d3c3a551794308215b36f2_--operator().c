/*
 * XREFs of _lambda_c20e158b26d3c3a551794308215b36f2_::operator() @ 0x18015E0D0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Do_call @ 0x18016B0F0 (std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_--_Do_call.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003EF30 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180059C80 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x180159D40 (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180159E40 (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015D360 (--1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18016356C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801677E0 (-StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180167F7C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18016A724 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x1801DD9BC (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801DDEFC (-BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c20e158b26d3c3a551794308215b36f2_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // r14
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  unsigned __int64 v5; // rdi
  unsigned __int64 i; // rsi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int v9; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v11; // eax
  unsigned __int64 v12; // rcx
  enum BackgroundType *v13; // rdx
  unsigned int v14; // edx
  int updated; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  HSTRING string[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v21,
    (__int64)"BackgroundChooseBackgroundSetValue");
  v21[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  v2 = *(const unsigned __int16 **)(a1 + 8);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v21,
    v2);
  v5 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*(&off_1803EB538 + i), string, v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      goto LABEL_19;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v11 = CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)v2, -1, 1);
    if ( v11 == 2 )
      v2 = *(const unsigned __int16 **)(a1 + 8);
    v12 = i;
    if ( v11 != 2 )
      v12 = v5;
    v5 = v12;
    WindowsDeleteString(string[0]);
  }
  if ( ThemeSettingsTelemetry::IsEnabled(v4, v3) )
  {
    LODWORD(string[0]) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)string, v13);
    if ( LODWORD(string[0]) <= 3 )
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (const WCHAR **)&off_1803EB538 + v5,
        (const WCHAR **)&off_1803EB538 + SLODWORD(string[0]));
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v21,
    (const WCHAR **)&off_1803EB538 + v5);
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v5, v14);
  v9 = updated;
  if ( updated >= 0 )
  {
    v9 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(v16, v5);
    SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
    if ( v9 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v21,
        0LL);
      v9 = 0;
      goto LABEL_19;
    }
    v17 = (unsigned int)v9;
    v18 = 530LL;
  }
  else
  {
    v17 = (unsigned int)updated;
    v18 = 524LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v17);
LABEL_19:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v21);
  return (unsigned int)v9;
}
