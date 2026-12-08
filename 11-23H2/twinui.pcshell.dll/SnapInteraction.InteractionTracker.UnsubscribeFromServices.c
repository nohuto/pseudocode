/*
 * XREFs of ?UnsubscribeFromServices@InteractionTracker@SnapInteraction@@QEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SnapInteraction::InteractionTracker::UnsubscribeFromServices(SnapInteraction::InteractionTracker *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 56);
  if ( *((_DWORD *)this + 16) )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v1->Ptr + 72LL))(v1->Ptr);
  }
  if ( v1 != &v3 )
  {
    if ( v1->Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v1);
    }
    v1->Ptr = 0LL;
  }
  if ( *((_DWORD *)this + 12) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 104LL))(*((_QWORD *)this + 5));
  }
  v3.Ptr = 0LL;
  winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)this + 5, (__int64 *)&v3);
  if ( v3.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v3);
  }
  if ( *((_QWORD *)this + 14) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((_QWORD *)this + 14);
    v3.Ptr = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(
      (SnapInteraction::InteractionTracker *)((char *)this + 112),
      (winrt::Windows::Foundation::IUnknown *)&v3);
    if ( v3.Ptr )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v3);
    }
  }
}
