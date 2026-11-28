/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009E0E0
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140038030 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14003B6C0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140097380 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400979AC (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14009D7A4 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ??$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14009DEB4 (--$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400B0168 (-IsSetupInProgress@@YAHXZ.c)
 *     SetRespecializeFlag @ 0x1400B0328 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400B063C (SetSetupType.c)
 *     WmsgSendMessage @ 0x1400B18D4 (WmsgSendMessage.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  dword_1400E3C58 = 1;
  RecordBlackboxInfo(L"ExecuteSetup", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v10 = ExecuteSetup(Environment);
  v6 = v10;
  RecordBlackboxInfo(L"ExecuteSetup", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  WinlogonProvider::ExecuteSetup<unsigned long &>((int *)&v10);
  dword_1400E3C58 = 0;
  if ( (unsigned int)CSession::TerminateAtJob((HANDLE *)qword_1400E34D0) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
    }
  }
  if ( v6 )
  {
    if ( dword_1400E2784 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v7);
    if ( !qword_1400E3DC8 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v7);
    SetRespecializeFlag((unsigned int)dword_1400E2780);
    SetSetupType((unsigned int)dword_1400E277C);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
    WmsgSendMessage(0LL, 1361LL, v8, &v10);
  RtlDestroyEnvironment(Environment);
  return v6;
}
