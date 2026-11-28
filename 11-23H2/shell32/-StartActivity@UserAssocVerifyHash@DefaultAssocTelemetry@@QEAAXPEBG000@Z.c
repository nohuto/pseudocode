/*
 * XREFs of ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18033E764
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180341F2C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007BA30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FD42C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180110674 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@555@Z @ 0x180338D50 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@U3@U3@@-$_tlgWrit.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x180340C68 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rdi
  const GUID *v15; // rax
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp+20h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v9 = *((_QWORD *)this + 6);
  v11 = *(_DWORD **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                       v10,
                       _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                   + 8);
  if ( *v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v9 + 8));
  else
    *(_OWORD *)(v9 + 8) = 0LL;
  v12 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v12 )
    ReleaseSRWLockExclusive(v12);
  v13 = wil::details::static_lazy<DefaultAssocLogging>::get(
          v12,
          _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  v14 = *(_DWORD **)(v13 + 8);
  if ( *v14 > 5u && tlgKeywordOn(*(_QWORD *)(v13 + 8), 0x400000000000LL) )
  {
    v16 = (__int64)a5;
    v17 = (__int64)a4;
    v18 = (__int64)a3;
    v19 = (__int64)a2;
    v20 = 0LL;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v15 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (__int64)v14,
      (unsigned __int8 *)dword_180755E8C,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v15,
      (__int64)&v20,
      (__int64)&SRWLock,
      (const WCHAR **)&v19,
      (const WCHAR **)&v18,
      (const WCHAR **)&v17,
      (const WCHAR **)&v16);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::UserAssocVerifyHash *)((char *)this + 8));
}
