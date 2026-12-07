/*
 * XREFs of ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callers:
 *     ?OnMessage@CShellSnapComponent@@UEAAJI_K_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CanSnapWindow@CShellSnapComponent@@AEAA_NPEAUHWND__@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?IsAnySnapFlyoutInstanceVisible@SnapFlyoutHost@@QEAA_NXZ
 *     ?IsSnapBarVisible@SnapFlyoutHost@@QEAA_NXZ
 *     ?ShowFlyoutAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@PEAUHWND__@@W4ShowFlags@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellSnapComponent::ToggleSnapFlyout(
        CShellSnapComponent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  RTL_SRWLOCK *v5; // rcx
  __int64 *v6; // rcx
  __int64 v7; // rax
  struct IApplicationView *v8; // rdx
  ApplicationViewHelpers *WindowForView; // rax
  CShellSnapComponent *v10; // rcx
  __int64 v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v13; // [rsp+30h] [rbp+8h] BYREF
  ApplicationViewHelpers *v14; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 114);
    if ( v5 && !SnapFlyoutHost::IsSnapBarVisible(v5) )
    {
      if ( SnapFlyoutHost::IsAnySnapFlyoutInstanceVisible(*((RTL_SRWLOCK **)this + 114)) )
      {
        SnapFlyoutHost::HideAsync(*((_QWORD *)this + 114), &v13, 1);
      }
      else
      {
        v14 = 0LL;
        v6 = (__int64 *)*((_QWORD *)this + 28);
        v7 = *v6;
        v14 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, ApplicationViewHelpers **))(v7 + 72))(v6, &v14) >= 0 )
        {
          if ( v14 )
          {
            WindowForView = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(
                                                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v14,
                                                        v8);
            v11 = (__int64)WindowForView;
            if ( WindowForView )
            {
              if ( CShellSnapComponent::CanSnapWindow(v10, WindowForView) )
              {
                SnapFlyoutHost::ShowFlyoutAsync(*((_QWORD *)this + 114), &v13, v11, 2);
              }
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x748,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      a4);
  }
}
