/*
 * XREFs of ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsTouchpadDevice@CHidInput@@AEBAHPEAUDEVICEINFO@@@Z
 *     ?OnEvent@PTPEngineTraceProducer@@UEAAJPEAUPTPEngineEvent@@@Z
 *     HMUnlockObject
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CHidInput::OnPTPTimerNotification(CHidInput *this)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  __int64 *v8; // rbx
  struct DEVICEINFO *v9; // rax
  CHidInput *v10; // rcx
  int v11; // eax
  struct DEVICEINFO *v12; // rdx
  __int64 v13; // rcx
  struct CPTPProcessor *Processor; // rax
  PTPEngineTraceProducer *v15; // rcx
  int v17; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v18, "OnPTPTimerNotification", 0LL);
  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v7 = *v8;
          v8[2] = 0LL;
          if ( !*(_DWORD *)(v7 + 8) )
          {
            v17 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v8);
        }
      }
    }
  }
  v9 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)this + 169), 19);
  LOBYTE(v11) = CHidInput::IsTouchpadDevice(v10, v9);
  if ( v11 )
  {
    Processor = CPTPProcessorFactory::GetProcessor(v12);
    if ( Processor )
    {
      v15 = (PTPEngineTraceProducer *)*((_QWORD *)Processor + 70);
      v17 = 0;
      PTPEngineTraceProducer::OnEvent(v15, (struct PTPEngineEvent *)&v17);
    }
  }
  UserSessionSwitchLeaveCrit(v13);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v18);
  return 0LL;
}
