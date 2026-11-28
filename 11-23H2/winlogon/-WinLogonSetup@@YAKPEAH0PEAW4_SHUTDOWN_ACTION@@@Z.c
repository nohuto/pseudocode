/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009F220
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x1400380A0 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14003B7F0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400984C0 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140098AEC (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14009E8E4 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ??$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14009EFF4 (--$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400B1318 (-IsSetupInProgress@@YAHXZ.c)
 *     SetRespecializeFlag @ 0x1400B14D8 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400B17EC (SetSetupType.c)
 *     WmsgSendMessage @ 0x1400B2A84 (WmsgSendMessage.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WinLogonSetup(int *a1, int *a2, enum _SHUTDOWN_ACTION *a3)
{
  unsigned int v6; // ebx
  CUser *v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  PWSTR Environment; // [rsp+48h] [rbp+10h] BYREF

  Environment = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    Environment = 0LL;
  }
  else
  {
    SetupBasicEnvironment(&Environment);
  }
  if ( !g_fWinPEMode && !(unsigned int)IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    if ( !(unsigned int)ThemeWatchForStart()
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
  }
  dword_1400E4CA0 = 1;
  RecordBlackboxInfo(L"ExecuteSetup", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v10 = ExecuteSetup(Environment);
  v6 = v10;
  RecordBlackboxInfo(L"ExecuteSetup", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  WinlogonProvider::ExecuteSetup<unsigned long &>((int *)&v10);
  dword_1400E4CA0 = 0;
  if ( (unsigned int)CSession::TerminateAtJob((HANDLE *)qword_1400E4520) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
  }
  if ( v6 )
  {
    if ( dword_1400E3780 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v7);
    if ( !qword_1400E4E20 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v7);
    SetRespecializeFlag((unsigned int)dword_1400E3784);
    SetSetupType((unsigned int)dword_1400E377C);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
    WmsgSendMessage(0LL, 1361LL, v8, &v10);
  RtlDestroyEnvironment(Environment);
  return v6;
}
