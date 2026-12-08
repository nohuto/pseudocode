/*
 * XREFs of ?MoveToDesktop@DesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@QEAAXAEBUISwitchItem@Multitasking@ComposableShell@567@AEBUIVirtualDesktop@9ComposableShell@567@@Z
 * Callers:
 *     ?MoveToDesktop@?$produce@UDesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@UIPlatformTaskGroupsSwitchItemController@TaskGroups@4567@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??$as@UIVirtualDesktopInternal@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIVirtualDesktopInternal@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UTaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUTaskGroup@TaskGroups@Shell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?Windows@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController::MoveToDesktop(
        winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController *this,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem *a2,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *a3,
        const char *a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  signed int v8; // eax
  char *v9; // r15
  char *v10; // rsi
  PVOID Ptr; // rdi
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r14
  void (__fastcall *v16)(__int64, __int64, _QWORD); // rsi
  _QWORD *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  char *v21; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v25; // [rsp+80h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF

  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      161LL,
      (__int64)"pcshell\\twinui\\taskgroups\\lib\\desktoptaskgroupsswitchitemcontroller.cpp",
      a4);
  }
  winrt::impl::as<IVirtualDesktopInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v19,
    *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3);
  v6 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
         (__int64 *)a2,
         &v25);
  winrt::impl::as<winrt::Windows::Internal::Shell::TaskGroups::TaskGroup,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v18,
    (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v6);
  if ( v25 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
  }
  v7 = v18;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 48LL))(*((_QWORD *)this + 6), v18);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Windows(
    &v18,
    (__int64)&pv);
  v9 = (char *)pv;
  v10 = (char *)pv + 4 * v23;
  v21 = v10;
  Ptr = v19.Ptr;
  while ( v9 != v10 )
  {
    v26 = 0LL;
    v12 = (__int64 *)*((_QWORD *)this + 3);
    v13 = *v12;
    v26 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v13 + 48))(v12, *(unsigned int *)v9, &v26);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 5) + 48LL))(
        *((_QWORD *)this + 5),
        v26,
        &v25);
      if ( !(_DWORD)v25 )
      {
        v15 = *((_QWORD *)this + 4);
        v16 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL);
        v17 = (_QWORD *)(*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v20);
        v16(v15, v26, *v17);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v20);
        v10 = v21;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        170LL,
        (__int64)"pcshell\\twinui\\taskgroups\\lib\\desktoptaskgroupsswitchitemcontroller.cpp",
        (const char *)(unsigned int)v14);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
    v9 += 4;
  }
  if ( pv )
  {
    CoTaskMemFree_0(pv);
  }
  if ( v7 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  }
  if ( Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
  }
}
