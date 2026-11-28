/*
 * XREFs of ?QueueEventInvocationWorkItem@?$EventInvocationContext@$00@details@wil@@UEAAX$$QEAV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@@Z @ 0x1802B9D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EventInvocationContext<1>::QueueEventInvocationWorkItem(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v2; // rbx
  void (__fastcall ****v5)(_QWORD, __int64); // r8
  void (__fastcall ***v6)(_QWORD, __int64); // rax
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 88);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 88));
  v5 = *(void (__fastcall *****)(_QWORD, __int64))(a1 + 104);
  v6 = (void (__fastcall ***)(_QWORD, __int64))*a2;
  *a2 = 0LL;
  v8 = v2;
  v7 = *v5;
  *v5 = v6;
  if ( v7 )
    (**v7)(v7, 1LL);
  *(_QWORD *)(a1 + 104) = **(_QWORD **)(a1 + 104) + 8LL;
  if ( !*(_BYTE *)(a1 + 64) )
  {
    SubmitThreadpoolWork(*(PTP_WORK *)(a1 + 80));
    *(_BYTE *)(a1 + 64) = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
}
