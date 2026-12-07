/*
 * XREFs of ?Provider@CopilotHotkeyManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CD@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CJ@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CJ@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CK@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CK@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0ED@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0ED@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0FK@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0FK@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GL@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GL@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@PEBG@CopilotHotkeyManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$InvokedCopilotKeyCustomUri@PEBG@CopilotHotkeyManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$InvokedCopilotKeyTargetApplication@AEAY09$$CBGPEBG@CopilotHotkeyManagerTelemetry@@SAXAEAY09$$CBG$$QEAPEBG@Z
 *     ??$InvokedCopilotKeyTargetApplication@AEAY0N@$$CBGPEBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0N@$$CBG$$QEAPEBG@Z
 *     ??$SettingsLaunched@AEA_N@CopilotHotkeyManagerTelemetry@@SAXAEA_N@Z
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@V_lambda_61cd3e919b9575bbec60cffc876b0307_@@$0?0PEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@3@UShellHotkeyEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@PEAUIShellHotkeyRegistration@2345@@Internal@Foundation@Windows@@UShellHotkeyEventArgs@WindowManagementEvents@Shell@24@@Foundation@Windows@@EAAJPEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@3@UShellHotkeyEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@789Windows@@@Z
 *     ?OnHotkeyInvoke@CopilotHotkeyManager@@QEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?ToggleAppViewState@CopilotHotkeyManager@@AEAA_NPEAUHWND__@@@Z
 *     ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?get@?$static_lazy@VCopilotHotkeyManagerTelemetry@@@details@wil@@QEAAPEAVCopilotHotkeyManagerTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CopilotHotkeyManagerTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<CopilotHotkeyManagerTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_d60ed670fb4cacd70b6917079ec222a0_::_lambda_invoker_cdecl_)[1];
}
