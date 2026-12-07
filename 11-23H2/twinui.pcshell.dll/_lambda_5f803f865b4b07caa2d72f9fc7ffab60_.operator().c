/*
 * XREFs of _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5f803f865b4b07caa2d72f9fc7ffab60___::Run
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewChangeListener@@UIApplicationViewCollection@@UIApplicationViewCollectionTestHook@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()(volatile signed __int32 **a1)
{
  RTL_SRWLOCK *v2; // rbx
  volatile int *v3; // rdx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // r8
  NotificationDispatcher *v6; // r9
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(*a1 + 28);
  AcquireSRWLockExclusive(v2);
  v4 = *((_QWORD *)*a1 + 22);
  if ( v4 )
  {
    *((_QWORD *)*a1 + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *a1;
  v6 = (NotificationDispatcher *)*((_QWORD *)*a1 + 13);
  v7 = a1[1];
  v8[0] = v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 17), v3);
  }
  v8[1] = v5;
  NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___(v6, v8);
  if ( v8[0] )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewChangeListener,IApplicationViewCollection,IApplicationViewCollectionTestHook,Microsoft::WRL::FtmBase>::Release(v8[0]);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
