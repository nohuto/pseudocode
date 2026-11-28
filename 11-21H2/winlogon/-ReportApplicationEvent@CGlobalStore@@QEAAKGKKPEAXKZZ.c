/*
 * XREFs of ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400186A8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140024F6C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140078BE0 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140085240 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     UmsReportApplicationEvent @ 0x140038C18 (UmsReportApplicationEvent.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     WPP_SF_Ll @ 0x140067A40 (WPP_SF_Ll_ea_140067A40.c)
 */

__int64 CGlobalStore::ReportApplicationEvent(
        CGlobalStore *this,
        WORD a2,
        __int64 a3,
        DWORD a4,
        void *a5,
        unsigned int a6,
        ...)
{
  DWORD v7; // edi
  unsigned int v10; // eax
  unsigned int *v11; // rcx
  LPCWSTR *v12; // rdx
  HANDLE v13; // rcx
  unsigned int LastError; // ebx
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v7 = a3;
  v10 = a6;
  if ( a6 > 8 )
    v10 = 8;
  a6 = v10;
  if ( v10 )
  {
    v11 = &a6;
    v12 = v16;
    a3 = v10;
    do
    {
      v11 += 2;
      *v12++ = *(LPCWSTR *)v11;
      --a3;
    }
    while ( a3 );
  }
  v13 = (HANDLE)*((_QWORD *)this + 39);
  if ( v13 || (v13 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon"), (*((_QWORD *)this + 39) = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v13, a2, a3, v7, a6, a4, v16, a5);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30LL,
        &WPP_02327e447112368b3f5f4576892f82f4_Traceguids,
        v7,
        LastError);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids, LastError);
    }
  }
  return LastError;
}
