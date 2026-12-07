/*
 * XREFs of ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     VideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     IsPowerOnGdiSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall xxxWaitForVideoPortCalloutReady(__int64 a1, __int64 a2, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  char v4; // si
  char v5; // di
  ULONG v6; // ebx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 WaitMode; // [rsp+20h] [rbp-48h]
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)Object = 0LL;
  v4 = a2;
  v5 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(WaitMode) = (unsigned __int8)a2;
    McTemplateK0tt_EtwWriteTransfer(a1, a2, (__int64)a3, (unsigned __int8)a1, WaitMode);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = 0;
      if ( *(_BYTE *)(SGDGetUserGdiSessionState(a1) + 1) )
      {
        v6 = 1;
        a1 = *(_QWORD *)(SGDGetUserGdiSessionState(a1) + 8);
        Object[0] = (PVOID)a1;
      }
      if ( v5 && (int)IsxxxSetCsrssThreadDesktopSupported() >= 0 && !grpdeskRitInput )
      {
        a1 = v6++;
        Object[a1] = gpevtRitReadyForCallOut;
      }
      if ( !v6 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(a1);
      KeWaitForMultipleObjects(v6, Object, WaitAll, WrUserRequest, 0, 0, 0LL, 0LL);
      v5 = 0;
      v7 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v7;
      if ( v7 )
      {
        *((_DWORD *)v7 + 389) = 1;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1, v8, v9);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process )
          {
            if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
            {
              a1 = (__int64)gptiCurrent;
              if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
              {
                while ( 1 )
                {
                  v11 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( !gpSharedUserCritDeferredUnlockListHead )
                  {
                    break;
                  }
                  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                               + 2);
                  v12 = *v11;
                  v11[2] = 0LL;
                  if ( !*(_DWORD *)(v12 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                  }
                  HMUnlockObject(*v11);
                }
              }
            }
          }
        }
      }
    }
    if ( !v4 || gbGDIOn || (int)IsPowerOnGdiSupported() < 0 )
    {
      break;
    }
    if ( qword_1C028D948 )
    {
      qword_1C028D948(a3, 1LL, 3LL);
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(a1, &StopWaitForVideoPortCalloutReady, &W32kControlGuid);
  }
}
