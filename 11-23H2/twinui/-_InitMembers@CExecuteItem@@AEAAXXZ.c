/*
 * XREFs of ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F800C
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180261F40 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262420 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262530 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262624 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026983C (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F716C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

void __fastcall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  memset_0(this, 0, 0x68uLL);
  *(_DWORD *)this = 104;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
}
