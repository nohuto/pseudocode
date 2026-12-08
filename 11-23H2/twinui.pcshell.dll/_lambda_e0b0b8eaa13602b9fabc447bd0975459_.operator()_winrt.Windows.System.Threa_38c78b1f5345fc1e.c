/*
 * XREFs of _lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_e0b0b8eaa13602b9fabc447bd0975459___::Invoke
 * Callees:
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?DismissGripperWindowAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?StopDismissTimer@TouchEdgeGripperHost@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VTouchEdgeGripperHost@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  volatile __int64 *Ptr; // rbx
  volatile __int64 *v4; // rdi
  volatile __int64 *v5; // r14
  __int64 v6; // rdx
  volatile __int64 *v7; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK v8; // [rsp+58h] [rbp+38h] BYREF
  volatile __int64 *v9; // [rsp+60h] [rbp+40h]

  v8.Ptr = (PVOID)a2;
  v2 = *a1;
  if ( v2 )
  {
    v8.Ptr = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *, RTL_SRWLOCK *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<IInspectable>,
      &v8);
    Ptr = (volatile __int64 *)v8.Ptr;
    if ( v8.Ptr )
    {
      Ptr = (volatile __int64 *)((char *)v8.Ptr - 16);
    }
    v4 = Ptr;
    v5 = Ptr;
  }
  else
  {
    Ptr = 0LL;
    v4 = 0LL;
    v5 = 0LL;
  }
  v7 = Ptr;
  if ( v4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v4 + 29);
    v9 = v4 + 29;
    TouchEdgeGripperHost::StopDismissTimer((__int64)Ptr, v6);
    *((_DWORD *)v5 + 7) = 0;
    v8.Ptr = 0LL;
    winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)v4 + 6, (__int64 *)&v8);
    if ( v8.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
    }
    TouchEdgeGripperHost::DismissGripperWindowAsync((__int64)Ptr, &v8, 1);
    if ( v4 != (volatile __int64 *)-232LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v4 + 29);
    }
  }
  if ( Ptr )
  {
    winrt::com_ptr<TouchEdgeGripperHost>::unconditional_release_ref(&v7);
  }
}
