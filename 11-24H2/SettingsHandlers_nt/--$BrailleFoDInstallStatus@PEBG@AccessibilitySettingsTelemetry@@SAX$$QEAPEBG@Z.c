/*
 * XREFs of ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180070620
 * Callers:
 *     ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18008B8A0 (-RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_.c)
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$22 @ 0x1802B8470 (_SystemSettings--Accessibility--CRestartWindowsAfterBrailleFodInstallSetting--Resta_ea_1802B8470.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C14 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180089D0C (-Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(const WCHAR **a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = AccessibilitySettingsTraceLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v6 = 0x2000000LL;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v4,
                     byte_18039F0F3,
                     v3,
                     v4,
                     &v7,
                     (__int64)&v6);
    }
  }
  return (char)v2;
}
