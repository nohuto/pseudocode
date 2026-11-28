/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400104F4
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020990 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14009E010 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007E33C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_DD @ 0x140087644 (WPP_SF_DD_ea_140087644.c)
 */

__int64 __fastcall ShutdownWindowsWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, UINT uFlags)
{
  DWORD LastError; // ebx
  unsigned __int16 v6; // ax
  _DWORD v7[2]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  int v10; // [rsp+44h] [rbp-Ch]

  LastError = 0;
  v7[0] = uFlags;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    v10 = 0;
    v8 = v7;
    v9 = 4;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v8);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids, uFlags);
  }
  RecordBlackboxInfo(L"ExitWindowsEx", 1, a1);
  if ( !ExitWindowsEx(uFlags, 0) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        81LL,
        &WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids,
        uFlags,
        LastError);
    }
  }
  RecordBlackboxInfo(L"ExitWindowsEx", 0, a1);
  if ( LastError )
  {
    v7[0] = LastError;
    v6 = 4;
    v7[1] = uFlags;
    if ( LastError != 995 )
      v6 = 1;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, v6, 0xC0000FA4, 8u, v7, 0);
  }
  v7[0] = LastError;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    v10 = 0;
    v8 = v7;
    v9 = 4;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v8);
  }
  return LastError;
}
