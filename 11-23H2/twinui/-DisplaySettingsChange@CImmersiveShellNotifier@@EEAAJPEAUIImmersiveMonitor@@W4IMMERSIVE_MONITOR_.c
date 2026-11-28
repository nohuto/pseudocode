/*
 * XREFs of ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015940
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18005ACF0 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18005B1E8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  CImmersiveShellNotifier *v3; // rbx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = (CImmersiveShellNotifier *)(a1 - 88);
  if ( (a3 & 0x68) != 0 )
    CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)(a1 - 88));
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v6) >= 0 && v6 )
    CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(v3);
  return 0LL;
}
