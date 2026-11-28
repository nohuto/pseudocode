/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400186A8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x1400355A8 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     ??$ShouldShutdownAfterUpdate@AEAJAEAHK@WinlogonProvider@@SAXAEAJAEAH$$QEAK@Z @ 0x1400366E0 (--$ShouldShutdownAfterUpdate@AEAJAEAHK@WinlogonProvider@@SAXAEAJAEAH$$QEAK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14008B114 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD LastError; // edi
  struct _WLSM_GLOBAL_CONTEXT *v2; // r15
  bool v3; // r14
  __int64 v4; // r13
  DWORD Configuration; // r12d
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // esi
  CUser *v9; // rcx
  unsigned __int16 *v10; // rsi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v13; // rcx
  unsigned __int16 *v15; // [rsp+30h] [rbp-88h] BYREF
  __int128 v16; // [rsp+40h] [rbp-78h] BYREF
  __int64 v17; // [rsp+50h] [rbp-68h]
  __int64 v18; // [rsp+70h] [rbp-48h]
  const WCHAR *v19; // [rsp+C0h] [rbp+8h] BYREF
  int v20; // [rsp+C8h] [rbp+10h] BYREF
  int v21; // [rsp+D0h] [rbp+18h] BYREF
  unsigned int v22; // [rsp+D8h] [rbp+20h] BYREF

  LastError = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) || *(_DWORD *)(*((_QWORD *)v2 + 2) + 240LL) )
    WluiInformLogonUI(1, 0, 0);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v2);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  v4 = *(_QWORD *)v2;
  v19 = *(const WCHAR **)(*((_QWORD *)v2 + 2) + 152LL);
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  if ( !*(_QWORD *)(v4 + 192) )
    Configuration = NotifyLoadConfiguration(v19, (PTP_TIMER **)(v4 + 192));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v6 = *(_QWORD *)(v4 + 192);
  if ( !v6 )
  {
    SetLastError(Configuration);
    v6 = *(_QWORD *)(v4 + 192);
  }
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    }
    v7 = InternalNotifyExecute(
           v6,
           0,
           0LL,
           (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
           0LL,
           0LL);
    g_dwCreateSessionRet = v7;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, v7);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    LODWORD(v19) = 0;
    v20 = 0;
    IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                            (int *)&v19,
                                            (enum tagShutdownScenarios *)&v20);
    v22 = IsShutdownAfterUpdateSetAndClearKey;
    v21 = v20;
    WinlogonProvider::ShouldShutdownAfterUpdate<long &,int &,unsigned long>(&v22, &v19, &v21);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21LL,
        &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids,
        IsShutdownAfterUpdateSetAndClearKey);
      v9 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v19 )
    {
      if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v9 + 2), 22LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      v3 = (unsigned int)ShutdownWindowsWrapper(v2, 1u) != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, LastError);
    }
    v10 = MyFormatMessage(LastError);
    if ( v10 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v15 = String;
      v18 = 0LL;
      IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)v2 + 2));
      v16 = 0LL;
      v17 = 0LL;
      ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v16);
      v13 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v13 = String;
      WlDisplayMessage(v13, v10, 0, (unsigned int *)&v19);
      ToResetTimeout();
      if ( String )
        UHHeapFree((void **)&v15);
      LocalFree(v10);
    }
  }
  if ( v3 )
    return (unsigned int)WlStateMachineSetSignal(LastError != 0, 0LL);
  return LastError;
}
