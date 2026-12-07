/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     __security_check_cookie
 *     WPP_SF_D
 *     WPP_SF_DD
 */

__int64 __fastcall ShutdownWindowsWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, UINT uFlags)
{
  DWORD LastError; // ebx
  WORD v6; // ax
  DWORD v7; // [rsp+20h] [rbp-30h]
  _DWORD v8[2]; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-18h] BYREF

  LastError = 0;
  v8[0] = uFlags;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)v8;
    UserData.Size = 4;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, &UserData);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x50u,
      (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
      uFlags);
  }
  RecordBlackboxInfo(L"ExitWindowsEx", 1, a1);
  if ( !ExitWindowsEx(uFlags, 0) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v7 = LastError;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x51u,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        uFlags,
        v7);
    }
  }
  RecordBlackboxInfo(L"ExitWindowsEx", 0, a1);
  if ( LastError )
  {
    v8[0] = LastError;
    v6 = 4;
    v8[1] = uFlags;
    if ( LastError != 995 )
    {
      v6 = 1;
    }
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, v6, 3221229476LL, 8u, v8, 0);
  }
  v8[0] = LastError;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)v8;
    UserData.Size = 4;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, &UserData);
  }
  return LastError;
}
