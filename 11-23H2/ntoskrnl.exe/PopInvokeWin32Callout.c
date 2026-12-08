/*
 * XREFs of PopInvokeWin32Callout
 * Callers:
 *     PopBroadcastSessionInfo
 *     PopControlMonitor
 *     PopDispatchStateCallout
 *     PopEventCalloutDispatch
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopPowerRequestCallbackDisplayRequired
 *     PopSendSessionInfo
 *     PopWin32CalloutWatchdogCallback
 *     PoSessionBuiltinPanelState
 *     PoSessionEngagementUpdate
 *     PoSessionPowerControl
 * Callees:
 *     memset
 *     MmGetNextSession
 *     MmGetSessionId
 *     PdcCreateWatchdogAroundClientCall
 *     PsInvokeWin32Callout
 *     ZwPowerInformation
 */

__int64 __fastcall PopInvokeWin32Callout(int a1, __int64 a2, int a3, unsigned int *a4)
{
  char v6; // si
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *NextSession; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  int v14; // r14d
  unsigned int *p_SessionId; // r15
  unsigned int v17; // [rsp+38h] [rbp-49h]
  int SessionId; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 OutputBuffer; // [rsp+40h] [rbp-41h] BYREF
  _QWORD InputBuffer[18]; // [rsp+48h] [rbp-39h] BYREF

  SessionId = 0;
  v17 = 0;
  OutputBuffer = 0LL;
  v6 = 0;
  v7 = 0;
  memset((char *)InputBuffer + 4, 0, 0x5CuLL);
  LODWORD(InputBuffer[0]) = 21;
  if ( ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, &OutputBuffer, 8u) < 0 )
  {
    return v7;
  }
  NextSession = MmGetNextSession(0LL);
  do
  {
    if ( NextSession
      && (v13 = PdcCreateWatchdogAroundClientCall(v9, v8, v11, v12), v9 = NextSession[171], *(_QWORD *)(v9 + 784) != v13) )
    {
      if ( a3 == 2 )
      {
        NextSession = MmGetNextSession(NextSession);
        if ( NextSession )
        {
          continue;
        }
      }
      else
      {
        v7 = -1073741811;
      }
      v6 = 1;
    }
    else
    {
      if ( a3 == 2 && NextSession )
      {
        v14 = 1;
        SessionId = MmGetSessionId((__int64)NextSession);
        p_SessionId = (unsigned int *)&SessionId;
        NextSession = MmGetNextSession(NextSession);
        if ( !NextSession )
        {
          v6 = 1;
        }
      }
      else
      {
        v6 = 1;
        v14 = a3;
        p_SessionId = a4;
        if ( a4 )
        {
          v17 = *a4;
        }
        else
        {
          v17 = -1;
        }
      }
      if ( OutputBuffer )
      {
        memset(InputBuffer, 0, 0x60uLL);
        LODWORD(InputBuffer[0]) = 21;
        InputBuffer[1] = OutputBuffer;
        LODWORD(InputBuffer[3]) = 417;
        LODWORD(InputBuffer[2]) = 1000 * PopWin32kCalloutWatchdogTimeoutSeconds;
        HIDWORD(InputBuffer[2]) = v17;
        InputBuffer[4] = KeGetCurrentThread();
        InputBuffer[10] = InputBuffer;
        InputBuffer[9] = PopWin32CalloutWatchdogCallback;
        ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, 0LL, 0);
      }
      v7 = PsInvokeWin32Callout(a1, a2, v14, p_SessionId);
      if ( OutputBuffer )
      {
        memset(InputBuffer, 0, 0x60uLL);
        LODWORD(InputBuffer[0]) = 21;
        InputBuffer[1] = OutputBuffer;
        ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, 0LL, 0);
      }
    }
  }
  while ( !v6 );
  if ( OutputBuffer )
  {
    memset(InputBuffer, 0, 0x60uLL);
    LODWORD(InputBuffer[0]) = 21;
    InputBuffer[1] = OutputBuffer;
    LOBYTE(InputBuffer[11]) = 1;
    ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, 0LL, 0);
  }
  return v7;
}
