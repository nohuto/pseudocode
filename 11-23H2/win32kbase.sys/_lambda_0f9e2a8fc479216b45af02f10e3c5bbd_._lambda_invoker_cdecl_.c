/*
 * XREFs of _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ExecuteMarshaledInterceptRequest
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     ProcessMouseEvent
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_(void *a1)
{
  __int64 v1; // rcx
  __int32 i; // esi
  int v3; // ebx
  const char *v4; // rax
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 *v12[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v12, "HandleMITWakeSignal", 0LL);
  for ( i = _InterlockedExchange(&gdwMITWakeReason, 0); i; i &= ~v3 )
  {
    v3 = i & -i;
    if ( ((unsigned __int8)i & (unsigned __int8)-(char)i & 7) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 347);
    }
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
    {
      switch ( v3 )
      {
        case 1:
          v4 = "Mouse";
          break;
        case 2:
          v4 = "InputSinkFromPoint";
          break;
        case 4:
          v4 = "MouseInterceptCallout";
          break;
        default:
          v4 = "UNKNOWN";
          break;
      }
      v13 = (__int64)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)&dword_1C027F830,
        byte_1C02555F0,
        0LL,
        0LL,
        (void **)&v13);
    }
    switch ( v3 )
    {
      case 1:
        ProcessMouseEvent(v1);
        break;
      case 2:
        v5 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
        gptiCurrent = v5;
        if ( v5 )
        {
          *((_DWORD *)v5 + 389) = 1;
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
          if ( CurrentProcessWin32Process )
          {
            if ( *(_QWORD *)CurrentProcessWin32Process )
            {
              if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
              {
                v7 = gptiCurrent;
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
                    v10 = *v11;
                    v11[2] = 0LL;
                    if ( !*(_DWORD *)(v10 + 8) )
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
        if ( qword_1C028EE70 )
        {
          qword_1C028EE70();
        }
        UserSessionSwitchLeaveCrit((__int64)v7);
        break;
      case 4:
        ExecuteMarshaledInterceptRequest(v1);
        break;
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v12);
}
