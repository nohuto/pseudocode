/*
 * XREFs of _RegisterLogonProcess
 * Callers:
 *     NtUserRegisterLogonProcess
 * Callees:
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     CreateKernelEvent
 *     Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage
 *     ImSessionStart
 *     isInputVirtualizationEnabled
 *     IsPrivileged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     Win32FreePool
 *     WmsgpConnect
 */

_BOOL8 __fastcall RegisterLogonProcess(int a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v4; // ecx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  void *KernelEvent; // rdi
  void *v10; // rax
  char *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int *v14; // rax
  PVOID v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  if ( !gpidLogon )
  {
    if ( !(unsigned int)IsPrivileged(&psTcb) )
    {
      v4 = 5;
      goto LABEL_4;
    }
    if ( !isInputVirtualizationEnabled(v8) || gpIVThread )
    {
      goto LABEL_25;
    }
    KernelEvent = (void *)CreateKernelEvent(SynchronizationEvent, 0);
    v10 = (void *)CreateKernelEvent(SynchronizationEvent, 0);
    if ( KernelEvent )
    {
      if ( v10 )
      {
        v15[0] = KernelEvent;
        v15[1] = v10;
        v12 = SendIVWorkerThreadRequest(v15);
        goto LABEL_24;
      }
      v11 = (char *)KernelEvent;
    }
    else
    {
      if ( !v10 )
      {
LABEL_23:
        v12 = -1073741801;
LABEL_24:
        if ( v12 < 0 )
        {
          return 0LL;
        }
LABEL_25:
        gpidLogon = v2;
        *((_DWORD *)gpsi + 567) = v2;
        if ( gbWinLogonRpcHandleRundownCompleted )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 130);
          ExReInitializeRundownProtection(&gWinLogonRpcHandleRundownRef);
        }
        else
        {
          ExInitializeRundownProtection(&gWinLogonRpcHandleRundownRef);
        }
        gbWinLogonRpcHandleRundownCompleted = 0;
        v14 = (int *)SGDGetUserSessionState(v13);
        v7 = WmsgpConnect(a2, *v14);
        goto LABEL_29;
      }
      v11 = (char *)v10;
    }
    Win32FreePool(v11);
    goto LABEL_23;
  }
  if ( PsGetCurrentProcessId() != (HANDLE)gpidLogon )
  {
    v4 = 0x2000000;
LABEL_4:
    UserSetLastError(v4);
    return 0LL;
  }
  gpidLogonUI = v2;
  if ( !(unsigned int)Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage()
    || gbImInitialized
    || *(_DWORD *)SGDGetUserSessionState(v6) == gServiceSessionId
    || (v7 = ImSessionStart(), v7 < 0) )
  {
    v7 = 0;
  }
  else
  {
    gbImInitialized = 1;
  }
LABEL_29:
  if ( ghSMSS )
  {
    if ( gpepCSRSS )
    {
      ZwClose(ghSMSS);
      ghSMSS = 0LL;
    }
  }
  return v7 >= 0;
}
