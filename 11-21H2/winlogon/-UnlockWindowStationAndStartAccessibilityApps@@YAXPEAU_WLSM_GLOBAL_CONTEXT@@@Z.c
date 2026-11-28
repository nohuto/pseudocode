/*
 * XREFs of ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062918
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UnlockWindowStationAndStartAccessibilityApps(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)a1 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)a1 + 2) + 96LL));
  WlAccessibilityOnDesktopSwitch(a1, 1);
}
