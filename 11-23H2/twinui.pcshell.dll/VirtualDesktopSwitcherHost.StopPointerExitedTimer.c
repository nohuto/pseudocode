/*
 * XREFs of ?StopPointerExitedTimer@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callers:
 *     _lambda_070e192e9fba98d43315428c14debf7b_::operator()
 *     _lambda_28e2deb1c60008eafa8d487ea9ad6bb5_::operator()
 *     _lambda_72e1dcf1d191a1fe628d31ef24d41038_::operator()
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall VirtualDesktopSwitcherHost::StopPointerExitedTimer(VirtualDesktopSwitcherHost *this)
{
  winrt::Windows::Foundation::IUnknown *v1; // rbx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (VirtualDesktopSwitcherHost *)((char *)this + 400);
  if ( *((_QWORD *)this + 50) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((_QWORD *)this + 50);
    v2 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(v1, (winrt::Windows::Foundation::IUnknown *)&v2);
    if ( v2 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v2);
    }
  }
}
