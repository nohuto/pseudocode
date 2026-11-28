/*
 * XREFs of ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x18000A1CC
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x18000A2B8 (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18000A3E4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 *     ?LockExclusive@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000A55C (-LockExclusive@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015C08 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     ?zInternalRelatedId@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9164 (-zInternalRelatedId@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgRefl.c)
 */

void __fastcall ProcessCreationTraceProvider::AppxIntegrityCheck::StartActivity(
        ProcessCreationTraceProvider::AppxIntegrityCheck *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _RTL_SRWLOCK *v6; // rcx
  _DWORD *v7; // rdi
  PRTL_SRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(wil::details::static_lazy<ProcessCreationTraceProvider>::get(
                       v5,
                       _lambda_748a8e5a7e823f3a8a7df59a8f7b9957_::_lambda_invoker_cdecl_)
                   + 8) <= 5u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
    RtlReleaseSRWLockExclusive(v6);
  v7 = *(_DWORD **)(wil::details::static_lazy<ProcessCreationTraceProvider>::get(
                      v6,
                      _lambda_748a8e5a7e823f3a8a7df59a8f7b9957_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v7 > 5u )
  {
    v9 = (__int64)a2;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = 50331648LL;
    wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)v7,
      (int)&dword_18033E328,
      (__int64)&v10,
      (__int64)&SRWLock,
      (__int64)&v9);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProcessCreationTraceProvider::AppxIntegrityCheck *)((char *)this + 8));
}
