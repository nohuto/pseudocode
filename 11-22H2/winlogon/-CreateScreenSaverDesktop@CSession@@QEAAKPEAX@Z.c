/*
 * XREFs of ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x140095634
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140092F88 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003E11C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 */

__int64 __fastcall CSession::CreateScreenSaverDesktop(CSession *this, void *a2)
{
  DWORD LastError; // ebx
  HDESK DesktopW; // rax

  LastError = 0;
  if ( !*((_QWORD *)this + 17) )
  {
    DesktopW = CreateDesktopW((LPCWSTR)L"Screen-saver", 0LL, 0LL, 0, 0x2000000u, 0LL);
    *((_QWORD *)this + 17) = DesktopW;
    if ( DesktopW )
    {
      return (unsigned int)CSession::SetUserDesktopSecurity((__int64)this, 1);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
    }
  }
  return LastError;
}
