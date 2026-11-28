/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ @ 0x140026228
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F50 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

__int64 AsyncLogoffSupportInit(void)
{
  int v0; // eax
  CMachine *v1; // rcx
  int v2; // eax
  DWORD v3; // ebx
  CUser *v4; // rcx
  DWORD LastError; // eax
  __int64 v6; // rdx

  if ( !g_fExecuteSetup )
  {
    g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff");
    if ( !g_hLogoffEvent )
    {
      LastError = GetLastError();
      v3 = LastError;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 45LL;
LABEL_13:
      WPP_SF_D(*((_QWORD *)v4 + 2), v6, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, LastError);
      goto LABEL_7;
    }
  }
  v0 = RtlInitializeCriticalSection(&g_LogoffThreadCritSec);
  if ( v0 < 0 )
  {
    LastError = RtlNtStatusToDosError(v0);
    v3 = LastError;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v6 = 46LL;
    goto LABEL_13;
  }
  dword_1400E3510 = 1;
  CMachine::RegQueryDWORD(
    v1,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"AllowBlockingAppsAtShutdown",
    0,
    &g_fShutdownResolverDisabled);
  if ( g_fExecuteSetup
    || (v2 = RtlRegisterWait(&hWaitHandle, g_hLogoffEvent, AsyncLogoffCb, 0LL, 0xFFFFFFFF, 8u), v2 >= 0) )
  {
    v3 = 0;
LABEL_7:
    v4 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  LastError = RtlNtStatusToDosError(v2);
  v3 = LastError;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 47LL;
    goto LABEL_13;
  }
LABEL_21:
  if ( v3 && dword_1400E3510 )
  {
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    dword_1400E3510 = 0;
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x2000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v4 + 2), 48LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v3);
  return v3;
}
