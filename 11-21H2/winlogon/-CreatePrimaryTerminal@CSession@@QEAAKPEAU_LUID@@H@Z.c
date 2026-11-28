/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140034568
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     CreatePrimaryTerminal @ 0x1400346CC (CreatePrimaryTerminal.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  DWORD PrimaryTerminal; // eax
  DWORD v8; // ebx
  DWORD LastError; // eax

  if ( a3 )
    goto LABEL_9;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Start);
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5)
    || (unsigned __int8)_WinStationWaitForConnect() )
  {
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
LABEL_9:
    PrimaryTerminal = CreatePrimaryTerminal(
                        (char *)this + 96,
                        (char *)this + 104,
                        (char *)this + 128,
                        (char *)this + 120,
                        a2,
                        *((_DWORD *)this + 60));
    v8 = PrimaryTerminal;
    if ( PrimaryTerminal
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30LL,
        &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v8;
  }
  LastError = GetLastError();
  v8 = LastError;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v8;
}
