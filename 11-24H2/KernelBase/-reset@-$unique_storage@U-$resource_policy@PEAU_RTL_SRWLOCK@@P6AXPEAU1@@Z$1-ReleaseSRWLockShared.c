/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180131C44
 * Callers:
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180131AE0 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131C98 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5358 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        _RTL_SRWLOCK **a1,
        _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *v4; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF
  ULONG LastErrorValue; // [rsp+34h] [rbp+Ch]

  v4 = *a1;
  if ( v4 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v5 = 0;
    RtlReleaseSRWLockShared(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
