/*
 * XREFs of ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callers:
 *     ?_OnDispatcherObjectSignaled@CBaseInput@@CAJPEAX0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?DispatcherHandleNameToString@InputTraceLogging@@CAPEBDW4DispatcherHandleName@CRIMBase@@@Z
 *     ?IsValid@SensorDispatcherObject@CRIMBase@@QEBA_NXZ
 *     ?SignalMarshalingCompleted@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CBaseInput::OnDispatcherObjectSignaled(CBaseInput *this, void *a2)
{
  void **v4; // rax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // ebp
  unsigned int v9; // edi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v20; // [rsp+80h] [rbp+18h] BYREF

  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 112LL))(this);
  v4 = (void **)((char *)this + 216);
  v5 = 0;
  while ( *v4 != a2 )
  {
    ++v5;
    v4 += 8;
    if ( v5 >= 0x11 )
    {
      goto LABEL_32;
    }
  }
  v6 = (unsigned __int64)v5 << 6;
  if ( !CRIMBase::SensorDispatcherObject::IsValid((PULONG_PTR)((char *)this + v6 + 168)) )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 495);
  }
  if ( v5 != *(_DWORD *)((char *)this + v6 + 184) )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 496);
  }
  v7 = *(unsigned int *)((char *)this + v6 + 184);
  if ( (_DWORD)v7 == 17 )
  {
LABEL_32:
    v8 = -1073741823;
    goto LABEL_18;
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v20, "DispatcherObjectSignaled", 0LL);
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    v19 = (__int64)InputTraceLogging::DispatcherHandleNameToString(v7);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C02543D1,
      0LL,
      0LL,
      (void **)&v19);
  }
  if ( (_DWORD)v7 != *((_DWORD *)&unk_1C0238D00 + 6 * v7) )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2702);
  }
  if ( *((_DWORD *)&unk_1C0238D00 + 6 * v7 + 4) )
  {
    v8 = (*((__int64 (__fastcall **)(CBaseInput *))&unk_1C0238D00 + 3 * v7 + 1))(this);
    v9 = v7;
  }
  else
  {
    v11 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v11;
    v9 = v7;
    if ( v11 )
    {
      *((_DWORD *)v11 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13, v12, v14);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process
          && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v16 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v18 = *v16;
            v16[2] = 0LL;
            if ( !*(_DWORD *)(v18 + 8) )
            {
              LODWORD(v19) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v16);
          }
        }
      }
    }
    v8 = (*((__int64 (__fastcall **)(CBaseInput *))&unk_1C0238D00 + 3 * v7 + 1))(this);
    UserSessionSwitchLeaveCrit(v17);
  }
  if ( v8 < 0 )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2713);
  }
  CRIMBase::SignalMarshalingCompleted((__int64)this, v9);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v20);
LABEL_18:
  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 120LL))(this);
  return (unsigned int)v8;
}
