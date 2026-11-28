/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180128B24
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180124DC0 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDB44 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180126620 (-StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  int v6; // edx
  unsigned int v7; // eax
  struct IInspectable **v8; // r8
  int v9; // eax
  __int64 v10; // rdi
  int ResourceStringValue; // eax
  unsigned int v12; // ebx
  const struct _tlgProvider_t *v13; // r9
  const WCHAR *pcbData; // [rsp+48h] [rbp-C0h] BYREF
  __int64 pvData; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h]
  int *v19; // [rsp+80h] [rbp-88h]
  int *v20; // [rsp+88h] [rbp-80h]
  int v21; // [rsp+90h] [rbp-78h] BYREF
  char v22; // [rsp+94h] [rbp-74h]
  int v23; // [rsp+B8h] [rbp-50h] BYREF
  const char *v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  char v26; // [rsp+D0h] [rbp-38h]
  __int64 v27; // [rsp+D8h] [rbp-30h]
  _BYTE v28[152]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v29; // [rsp+178h] [rbp+70h]
  __int128 v30; // [rsp+180h] [rbp+78h]
  __int64 v31; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v17[1] = 0LL;
  v17[2] = v17;
  v17[3] = 0LL;
  LODWORD(v18) = 0;
  v19 = &v23;
  v20 = &v21;
  v21 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = "SlideshowDuration_GetValue_Value";
  v25 = 0LL;
  v27 = 1LL;
  v29 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v30 = 0LL;
  v31 = 0LL;
  v17[0] = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::StartActivity((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v17);
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             L"SlideshowDuration",
             0x10u,
             0LL,
             &pvData,
             (LPDWORD)&pcbData);
  v4 = ValueW;
  if ( ValueW > 0 )
    v4 = (unsigned __int16)ValueW | 0x80070000;
  v5 = v4 >> 31;
  v6 = -1;
  v7 = 0;
  v8 = (struct IInspectable **)&off_18027B95C;
  while ( !(_BYTE)v5 )
  {
    if ( *((_DWORD *)v8 - 1) == (_DWORD)pvData )
      goto LABEL_6;
LABEL_12:
    ++v7;
    v8 += 2;
    if ( v7 >= 4 )
      goto LABEL_7;
  }
  if ( !*(_BYTE *)v8 )
    goto LABEL_12;
LABEL_6:
  v6 = v7;
LABEL_7:
  v9 = 0;
  if ( v6 != -1 )
    v9 = v6;
  v10 = 2LL * v9;
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          *(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * v9),
                          (const unsigned __int16 *)a2,
                          v8);
  v12 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    v13 = PersonalizeSettingsLogging::Provider();
    if ( *(_DWORD *)v13 > 5u
      && (*((_QWORD *)v13 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v13 + 3) & 0x200000000000LL) == *((_QWORD *)v13 + 3) )
    {
      pcbData = (const WCHAR *)*((_QWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS
                               + v10);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v13,
        (unsigned __int8 *)dword_1802ED52C,
        (const GUID *)(v20 + 2),
        (__int64)v13,
        &pcbData);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v17,
      0);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  v17[0] = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return v12;
}
