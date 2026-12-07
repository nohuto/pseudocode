/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     wistd::__function::__func__lambda_c8bd6d9f32f22c7c3ba465cb66530ba2__void___cdecl(void)_::operator()
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync
 */

// Hidden C++ exception states: #wind=1
void __fastcall anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged(__int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 *updated; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = FileExplorerLogging::Provider(a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18075E60F,
      0LL);
  }
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 24), &v5);
  *(_BYTE *)(a1 + 48) = 1;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    updated = (__int64 *)anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync(
                           a1,
                           (winrt::Windows::Foundation::IInspectable *)&v4);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 56), updated);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
}
