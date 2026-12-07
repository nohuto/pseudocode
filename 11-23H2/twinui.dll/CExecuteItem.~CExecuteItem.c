/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ
 * Callers:
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     __lambda_7f891267008f91857a71cd52d09bf81e_::operator()_::_1_::dtor$1
 *     _anonymous_namespace_::s_ExecuteUriScheme
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0
 *     _CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp_::_1_::dtor$0
 *     _CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage_::_1_::dtor$0
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  __int64 v2; // rcx

  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IUnknown>((__int64 *)this + 22);
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
