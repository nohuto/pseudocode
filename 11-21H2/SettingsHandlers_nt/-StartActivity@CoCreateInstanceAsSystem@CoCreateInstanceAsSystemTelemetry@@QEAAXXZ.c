/*
 * XREFs of ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1801D99CC
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801DA388 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     GetCurrentThreadId_0 @ 0x1800102BF (GetCurrentThreadId_0.c)
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B3460 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801D919C (-LockExclusive@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D95E8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  __int64 v2; // rdi
  const struct _tlgProvider_t *v3; // rax
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  const GUID *v7; // r9
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp-9h] BYREF
  void (__stdcall *v9)(PSRWLOCK); // [rsp+40h] [rbp-1h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp+7h] BYREF
  void (__stdcall **v11)(PSRWLOCK); // [rsp+68h] [rbp+27h]
  int v12; // [rsp+70h] [rbp+2Fh]
  int v13; // [rsp+74h] [rbp+33h]
  RTL_SRWLOCK **v14; // [rsp+78h] [rbp+37h]
  int v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+84h] [rbp+43h]

  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v8);
  v2 = *((_QWORD *)this + 6);
  v3 = CoCreateInstanceAsSystemLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x200000000000LL) == *((_QWORD *)v3 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0LL;
  }
  *(_DWORD *)v2 = 1;
  if ( v8 )
  {
    v9 = ReleaseSRWLockExclusive;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v9, &v8);
  }
  v4 = CoCreateInstanceAsSystemLogging::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x200000000000LL) == *((_QWORD *)v4 + 3) )
  {
    LODWORD(v8) = GetCurrentThreadId_0();
    v9 = 0LL;
    v6 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v6 + 4)
      || (v7 = (const GUID *)(v6 + 24), !*(_DWORD *)(v6 + 24))
      && !*(_DWORD *)(v6 + 28)
      && !*(_DWORD *)(v6 + 32)
      && !*(_DWORD *)(v6 + 36) )
    {
      v7 = 0LL;
    }
    v14 = &v8;
    v15 = 4;
    v16 = 0;
    v11 = &v9;
    v12 = 8;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      v5,
      (unsigned __int8 *)dword_1802F339B,
      (const GUID *)(v6 + 8),
      v7,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
