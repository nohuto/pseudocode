/*
 * XREFs of ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x1801191B4
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18011A730 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@4@Z @ 0x18000293C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@G@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvi.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDBDC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
        __int128 *a1,
        __int64 *a2,
        __int64 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h] BYREF

  v6 = ThemeSettingsLogging::Provider();
  v9 = (__int64)v6;
  if ( *(_DWORD *)v6 > 5u )
  {
    LODWORD(v6) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v10 = *a1;
      v12 = *a3;
      v13 = *a2;
      v14 = (__int64)&v15;
      v15 = v10;
      LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                      v9,
                      (unsigned __int8 *)dword_1802EBE56,
                      v7,
                      v8,
                      &v14,
                      (const WCHAR **)&v13,
                      (const WCHAR **)&v12);
    }
  }
  return (int)v6;
}
