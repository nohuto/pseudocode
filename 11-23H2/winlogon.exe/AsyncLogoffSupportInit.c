/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_D
 */

__int64 AsyncLogoffSupportInit(void)
{
  int v0; // eax
  CMachine *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  DWORD LastError; // eax
  unsigned __int16 v6; // dx

  if ( !g_fExecuteSetup )
  {
    g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff");
    if ( !g_hLogoffEvent )
    {
      LastError = GetLastError();
      v3 = LastError;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_21;
      }
      v6 = 45;
LABEL_13:
      WPP_SF_D(v4->Logger, v6, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, LastError);
      goto LABEL_7;
    }
  }
  v0 = RtlInitializeCriticalSection(&g_LogoffThreadCritSec);
  if ( v0 < 0 )
  {
    LastError = RtlNtStatusToDosError(v0);
    v3 = LastError;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_21;
    }
    v6 = 46;
    goto LABEL_13;
  }
  dword_1400E3510 = 1;
  CMachine::RegQueryDWORD(
    v1,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"AllowBlockingAppsAtShutdown",
    0,
    (BYTE *)&g_fShutdownResolverDisabled);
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v6 = 47;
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
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x2000) != 0 && v4->Level >= 4u )
  {
    WPP_SF_D(v4->Logger, 0x30u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v3);
  }
  return v3;
}
