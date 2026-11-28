/*
 * XREFs of ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x180121BA8
 * Callers:
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x1801213D4 (--$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@3333333@Z @ 0x180002F90 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWriteTe.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDE3C (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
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
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  float v17; // [rsp+78h] [rbp-9h] BYREF
  int v18; // [rsp+7Ch] [rbp-5h] BYREF
  unsigned int v19; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v20; // [rsp+84h] [rbp+3h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+7h] BYREF
  int v22; // [rsp+8Ch] [rbp+Bh] BYREF
  int v23; // [rsp+90h] [rbp+Fh] BYREF
  const struct _GUID *v24; // [rsp+98h] [rbp+17h] BYREF
  ThemeSettingsTelemetry *v25; // [rsp+B8h] [rbp+37h] BYREF

  v25 = this;
  v13 = ThemeSettingsLogging::Provider((__int64)this);
  if ( *(_DWORD *)v13 > 5u )
  {
    if ( tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v18 = a8;
      v19 = a7;
      v20 = a6;
      v21 = a5;
      *(float *)&v25 = a10;
      v17 = a9;
      v22 = a4;
      v24 = a3;
      v23 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        byte_180331959,
        v14,
        v15,
        (__int64)&v23,
        (__int64 *)&v24,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v25);
    }
  }
}
