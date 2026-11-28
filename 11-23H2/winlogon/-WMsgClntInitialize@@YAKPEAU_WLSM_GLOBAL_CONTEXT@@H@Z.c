/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000FC98
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     StartWMsgServer @ 0x140034260 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140034548 (StartWMsgKServer.c)
 *     RegisterWMsgServer @ 0x1400394DC (RegisterWMsgServer.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 */

__int64 __fastcall WMsgClntInitialize(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  _QWORD v5[9]; // [rsp+30h] [rbp-48h] BYREF

  memset_0(v5, 0, 0x40uLL);
  if ( !a2 )
    return StartWMsgServer();
  v5[0] = WMsgMessageHandler;
  v5[1] = WMsgKMessageHandler;
  v5[5] = WMsgNotifyHandler;
  v5[2] = WMsgPSPHandler;
  v5[3] = WMsgReconnectionUpdateHandler;
  v5[4] = WMsgGetSwitchUserLogonInfoHandler;
  RegisterWMsgServer(v5);
  return StartWMsgKServer(*(_QWORD *)a1 + 204LL);
}
