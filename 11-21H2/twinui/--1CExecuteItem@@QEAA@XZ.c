/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1803F4B2C
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18012A28C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x1801367C4 (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024DE3C (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0 @ 0x18024E15D (_CImmersiveHotkeyNotification--_InvokeFeedbackApp_--_1_--dtor$0.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E2F0 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp_::_1_::dtor$0 @ 0x18024E3F0 (_CImmersiveHotkeyNotification--_InvokeLanguageCommunityApp_--_1_--dtor$0.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E404 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage_::_1_::dtor$0 @ 0x18024E4E9 (_CImmersiveHotkeyNotification--_InvokeMagnifierSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E4FC (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0 @ 0x18024E5E1 (_CImmersiveHotkeyNotification--_InvokeNarratorSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180254660 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1 @ 0x180254765 (_CImmersiveHotkeyNotification--_InvokeSettingsApp_--_1_--dtor$1.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x18043262C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180331390 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1803616F0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
