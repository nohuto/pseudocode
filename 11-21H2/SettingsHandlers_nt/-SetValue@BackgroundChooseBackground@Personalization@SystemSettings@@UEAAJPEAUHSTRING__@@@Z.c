/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800FF170
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x1800F75F4 (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800FC688 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDB44 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801005F0 (-StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180103F38 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x1801414B4 (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801440D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x180145F34 (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r14
  unsigned __int64 v4; // rdi
  unsigned __int64 i; // rsi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  int v8; // ebx
  const WCHAR *v9; // rax
  enum BackgroundType *v10; // rdx
  _DWORD *v11; // rcx
  unsigned int v12; // edx
  const struct _tlgProvider_t *v13; // r9
  int updated; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING *p_string; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  int *v22; // [rsp+68h] [rbp-98h]
  int *v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+78h] [rbp-88h] BYREF
  char v25; // [rsp+7Ch] [rbp-84h]
  int v26; // [rsp+A0h] [rbp-60h] BYREF
  const char *v27; // [rsp+A8h] [rbp-58h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  char v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  _BYTE v31[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v32; // [rsp+160h] [rbp+60h]
  __int128 v33; // [rsp+168h] [rbp+68h]
  __int64 v34; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v20[1] = 0LL;
  v20[2] = v20;
  v20[3] = 0LL;
  v21 = 0;
  v22 = &v26;
  v23 = &v24;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "BackgroundChooseBackgroundSetValue";
  v28 = 0LL;
  v30 = 1LL;
  v32 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v33 = 0LL;
  v34 = 0LL;
  v20[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v20,
    StringRawBuffer);
  v4 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18032B448[i],
                           &string,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x129,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      goto LABEL_21;
    }
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v4 = i;
    WindowsDeleteString(string);
  }
  v11 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  if ( v11 )
  {
    if ( *v11 )
    {
      SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
        (SystemSettings::Personalization *)&string,
        v10);
      if ( (unsigned int)string <= 3 )
        ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
          (const WCHAR **)&off_18032B448[v4],
          (const WCHAR **)&off_18032B448[(int)string]);
    }
  }
  v13 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v13 > 5u
    && (*((_QWORD *)v13 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v13 + 3) & 0x200000000000LL) == *((_QWORD *)v13 + 3) )
  {
    string = (HSTRING)off_18032B448[v4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v13,
      (unsigned __int8 *)dword_1802E8F02,
      (const GUID *)(v23 + 2),
      (__int64)v13,
      (const WCHAR **)&string);
  }
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v4, v12);
  v8 = updated;
  if ( updated >= 0 )
  {
    v8 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(this, v4);
    byte_1803353D0 = 1;
    LODWORD(string) = 0;
    p_string = &string;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
      &SystemSettings::Personalization::g_BackgroundSingleton,
      &p_string);
    if ( v8 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v20,
        0LL);
      v20[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
      return 0LL;
    }
    v15 = (unsigned int)v8;
    v16 = 323LL;
  }
  else
  {
    v15 = (unsigned int)updated;
    v16 = 317LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v15);
LABEL_21:
  v20[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return (unsigned int)v8;
}
