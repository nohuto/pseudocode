/*
 * XREFs of PopDispatchStateCallout
 * Callers:
 *     PoBlockConsoleSwitch
 *     PoEndPartitionReplace
 *     PoEndPowerStateTasks
 *     PopBlockSessionSwitch
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopIssueActionRequest
 *     PoPowerOffMonitor
 *     PopPrepareSleep
 *     PopReleaseAdaptiveLock
 *     PopResumeApps
 *     PopResumeServices
 *     PopSendSuspendResumeApplicationNotification
 *     PopSuspendApps
 *     PopSuspendServices
 *     PoStartPartitionReplace
 *     PoStartPowerStateTasks
 *     PoUnblockConsoleSwitch
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PopDispatchStateCallout(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v6; // eax
  unsigned int v7; // [rsp+30h] [rbp-30h] BYREF
  int *v8; // [rsp+38h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+44h] [rbp-1Ch]
  _DWORD v11[4]; // [rsp+48h] [rbp-18h] BYREF

  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    v6 = a1[1];
    v10 = 0;
    v11[0] = v6;
    v11[1] = a1[2];
    v11[2] = a1[3];
    v11[3] = a1[4];
    v8 = v11;
    v9 = 16;
    EtwTraceKernelEvent((unsigned int)&v8, 1, -2147450880, 4648, 4200450);
  }
  v4 = PopInvokeWin32Callout(4, (__int64)a1, 2 - (unsigned int)(a2 != 0), (unsigned int *)(a2 & -(__int64)(a2 != 0)));
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    v10 = 0;
    v8 = (int *)&v7;
    v7 = v4;
    v9 = 4;
    EtwTraceKernelEvent((unsigned int)&v8, 1, -2147450880, 4649, 4200450);
  }
  return v4;
}
