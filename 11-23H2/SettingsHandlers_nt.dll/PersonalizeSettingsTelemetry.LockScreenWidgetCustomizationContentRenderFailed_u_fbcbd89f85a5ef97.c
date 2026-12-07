/*
 * XREFs of ??$LockScreenWidgetCustomizationContentRenderFailed@PEBGW4RenderFailedReasons@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG$$QEAW4RenderFailedReasons@PersonalizationTelemetryTypes@@@Z
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationContentRenderFailed<unsigned short const *,enum PersonalizationTelemetryTypes::RenderFailedReasons>(
        __int64 *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = PersonalizeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL, v5, v4);
    if ( (_BYTE)v4 )
    {
      v8 = *a2;
      v10 = *a1;
      LODWORD(v11) = v8;
      v12 = 0x1000000LL;
      LOBYTE(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v7,
                     (unsigned __int8 *)dword_1803346CC,
                     v6,
                     v7,
                     (const WCHAR **)&v10,
                     (__int64)&v11,
                     (__int64)&v12);
    }
  }
  return (char)v4;
}
