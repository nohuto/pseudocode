/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000FC88
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     StartWMsgServer @ 0x1400341F8 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x1400344E0 (StartWMsgKServer.c)
 *     RegisterWMsgServer @ 0x14003940C (RegisterWMsgServer.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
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
