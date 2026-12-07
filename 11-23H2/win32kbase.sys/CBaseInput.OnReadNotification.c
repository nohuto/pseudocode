/*
 * XREFs of ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?Read@CBaseInput@@QEAAJXZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     UserRtlFreeMem
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CBaseInput::OnReadNotification(CBaseInput *this)
{
  char v2; // si
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *v8; // rbx
  char v9; // bl
  __int64 v10; // r8
  __int64 v11; // r9
  CBaseInput *v12; // rcx
  char *v13; // rcx
  unsigned int v14; // ebx
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v18; // [rsp+70h] [rbp+18h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v18, "OnReadNotification", 0LL);
  if ( *((int *)this + 8) < 0 )
  {
    v2 = 0;
LABEL_12:
    v9 = 0;
    if ( !v2 )
    {
      goto LABEL_25;
    }
    goto LABEL_13;
  }
  v2 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 48LL))(this) )
  {
    goto LABEL_12;
  }
  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v5, v4, v6) )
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
          v16 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*v8);
      }
    }
  }
  v9 = 1;
LABEL_13:
  if ( (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    v16 = *((_DWORD *)this + 10);
    v17 = *((_QWORD *)this + 6);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C0254457,
      v10,
      v11,
      (__int64)&v17,
      (__int64)&v16);
  }
  (*(void (__fastcall **)(CBaseInput *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 56LL))(
    this,
    *((_QWORD *)this + 8),
    *((unsigned int *)this + 6),
    *((unsigned int *)this + 10),
    *((_QWORD *)this + 6));
  if ( CBaseInput::IsInputSuppressRequested(v12) )
  {
    CBaseInput::OnInputSuppressed((void **)this);
  }
  else
  {
    (*(void (__fastcall **)(CBaseInput *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 64LL))(
      this,
      *((_QWORD *)this + 8),
      *((unsigned int *)this + 6),
      *((unsigned int *)this + 10),
      *((_QWORD *)this + 6));
  }
  v13 = (char *)*((_QWORD *)this + 9);
  if ( *((char **)this + 8) != v13 )
  {
    if ( v13 != (char *)this + 80 )
    {
      UserRtlFreeMem(v13);
    }
    *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
    *((_DWORD *)this + 14) = *((_DWORD *)this + 10);
  }
  if ( v9 )
  {
    UserSessionSwitchLeaveCrit((__int64)v13);
  }
LABEL_25:
  v14 = CBaseInput::Read(this);
  if ( v2 )
  {
    (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 72LL))(this);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v18);
  return v14;
}
