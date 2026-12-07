/*
 * XREFs of QueuePowerRequest
 * Callers:
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 *     W32CalloutDispatch
 * Callees:
 *     ??0PoWin32CalloutDeadlockTracker@@QEAA@W4_POPWIN32CALLOUT_WATCHDOG_STATE_INDEX@@@Z
 *     ??1PoWin32CalloutDeadlockTracker@@QEAA@XZ
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     EnterPowerCrit
 *     EtwTraceCompletePowerRequest
 *     LeavePowerCrit
 *     McTemplateK0xdx_EtwWriteTransfer
 *     Win32AllocPoolNonPagedZInit
 *     Win32FreePool
 */

__int64 __fastcall QueuePowerRequest(unsigned int *a1, char a2)
{
  char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // edi
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  signed int v25; // [rsp+50h] [rbp+18h] BYREF

  v4 = (char *)Win32AllocPoolNonPagedZInit(0x48uLL, 0x6F707355u);
  v6 = (__int64)v4;
  if ( !v4 )
  {
    return 3221225495LL;
  }
  if ( a1 )
  {
    v8 = v4 + 48;
    *v8 = *(_OWORD *)a1;
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(v6 + 64) = v8;
  if ( a2 )
  {
    KeInitializeEvent((PRKEVENT)(v6 + 16), SynchronizationEvent, 0);
  }
  *(_BYTE *)(v6 + 44) = a2;
  EnterPowerCrit(v5);
  if ( *(_DWORD *)(SGDGetUserSessionState(v9) + 2936) )
  {
    if ( a1 )
    {
      v14 = *a1;
      if ( (((_DWORD)v14 - 4) & 0xFFFFFFF3) == 0 && (_DWORD)v14 != 8 )
      {
        v15 = SGDGetUserSessionState(v14);
        ++*(_DWORD *)(v15 + 744);
        SGDGetUserSessionState(v16);
        if ( *(_DWORD *)(SGDGetUserSessionState(v17) + 744) == 1 )
        {
          v19 = SGDGetUserSessionState(v18);
          ArmPowerWatchdog(*(_QWORD *)(v19 + 728), 16);
        }
      }
    }
    v20 = *(_QWORD *)(v6 + 56);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      McTemplateK0xdx_EtwWriteTransfer(
        v20,
        *(unsigned int *)(v6 + 48),
        v11,
        v6,
        *(_DWORD *)(v6 + 48),
        *(_QWORD *)(v6 + 56));
    }
    v21 = SGDGetUserSessionState(v20) + 680;
    v22 = *(_QWORD *)v21;
    if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v22;
    *(_QWORD *)(v6 + 8) = v21;
    *(_QWORD *)(v22 + 8) = v6;
    *(_QWORD *)v21 = v6;
    LeavePowerCrit(v22);
    v24 = SGDGetUserSessionState(v23);
    KeSetEvent(*(PRKEVENT *)(v24 + 704), 1, 0);
    if ( !a2 )
    {
      return 0LL;
    }
    PoWin32CalloutDeadlockTracker::PoWin32CalloutDeadlockTracker(&v25, 3u);
    v12 = KeWaitForSingleObject((PVOID)(v6 + 16), WrUserRequest, 0, 0, 0LL);
    PoWin32CalloutDeadlockTracker::~PoWin32CalloutDeadlockTracker((PoWin32CalloutDeadlockTracker *)&v25);
    if ( v12 >= 0 )
    {
      v12 = *(_DWORD *)(v6 + 40);
    }
  }
  else
  {
    v12 = -2143420409;
    LeavePowerCrit(v10);
  }
  EtwTraceCompletePowerRequest(v6, *(_DWORD *)(v6 + 40), v13);
  Win32FreePool((char *)v6);
  return (unsigned int)v12;
}
