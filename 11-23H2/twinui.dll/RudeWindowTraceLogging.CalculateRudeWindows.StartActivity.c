/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callers:
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rdi
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  _DWORD *v9; // rdi
  const GUID *v10; // rax
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12[4]; // [rsp+48h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v6 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                    v7,
                    _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1] <= 5u )
  {
    *(_OWORD *)(v6 + 8) = 0LL;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  }
  v8 = SRWLock;
  *(_DWORD *)v6 = 1;
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  v9 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   (__int64)v8,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v9 > 5u )
  {
    v14 = a3;
    v11 = (__int64)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[v3];
    v12[0] = 0LL;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v9,
      (unsigned __int8 *)dword_1804BE62E,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      (__int64)v12,
      (__int64)&SRWLock,
      (const WCHAR **)&v11,
      (__int64)&v14);
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
