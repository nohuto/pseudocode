/*
 * XREFs of ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x180112EE4
 * Callers:
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180113000 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@3333333@Z @ 0x180002B90 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWriteTe.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDBDC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
        ThemeSettingsTelemetry *this,
        int a2,
        const struct _GUID *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        float a9,
        float a10)
{
  __int64 v13; // r8
  __int64 v14; // r9
  const struct _tlgProvider_t *v15; // r10
  float v16; // [rsp+78h] [rbp-9h] BYREF
  int v17; // [rsp+7Ch] [rbp-5h] BYREF
  unsigned int v18; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v19; // [rsp+84h] [rbp+3h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+7h] BYREF
  int v21; // [rsp+8Ch] [rbp+Bh] BYREF
  int v22; // [rsp+90h] [rbp+Fh] BYREF
  const struct _GUID *v23; // [rsp+98h] [rbp+17h] BYREF
  ThemeSettingsTelemetry *v24; // [rsp+B8h] [rbp+37h] BYREF

  v24 = this;
  v15 = ThemeSettingsLogging::Provider();
  if ( *(_DWORD *)v15 > 5u
    && (*((_QWORD *)v15 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v15 + 3) & 0x400000000000LL) == *((_QWORD *)v15 + 3) )
  {
    *(float *)&v24 = a10;
    v16 = a9;
    v17 = a8;
    v18 = a7;
    v19 = a6;
    v20 = a5;
    v21 = a4;
    v23 = a3;
    v22 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v15,
      byte_1802EBCCD,
      v13,
      v14,
      (__int64)&v22,
      (__int64 *)&v23,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v24);
  }
}
