/*
 * XREFs of ??0SnapFlyoutHost@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 * Callers:
 *     ??$make_self@VSnapFlyoutHost@@PEAUIPrivilegedArrangementOperations@@@winrt@@YA?AU?$com_ptr@VSnapFlyoutHost@@@0@$$QEAPEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??0bad_alloc@std@@QEAA@XZ
 *     ??0WindowDragInputProvider@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?add@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@2@@Z
 *     ?make_weak_ref@?$root_implements@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_f7708ede42cbb90dfb878b61b26817f2_::_lambda_f7708ede42cbb90dfb878b61b26817f2_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point___lambda_057b330fc7f4aad09d5892332e220aec___
 */

// Hidden C++ exception states: #wind=17
SnapFlyoutHost *__fastcall SnapFlyoutHost::SnapFlyoutHost(
        SnapFlyoutHost *this,
        struct IPrivilegedArrangementOperations *a2)
{
  volatile signed __int64 **v4; // rdi
  _QWORD *v5; // rbx
  __int64 size_of; // rax
  _QWORD *v7; // rax
  wil::details *Event; // rbx
  const char *v9; // r9
  WindowDragInputProvider *v10; // rbx
  volatile signed __int64 *v11; // rbx
  volatile signed __int32 *weak_ref; // rax
  signed int v13; // eax
  __int64 *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  PVOID v19; // [rsp+38h] [rbp-28h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v22; // [rsp+B8h] [rbp+58h] BYREF

  *((_QWORD *)this + 2) = &winrt::impl::produce<SnapFlyoutHost,winrt::Windows::Foundation::IInspectable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<SnapFlyoutHost>::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v4 = (volatile signed __int64 **)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v5 = (_QWORD *)((char *)this + 144);
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *v5 = v7;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1817,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v9);
  }
  GetLastError();
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)this + 10,
    Event);
  v10 = (WindowDragInputProvider *)operator new(104LL);
  WindowDragInputProvider::WindowDragInputProvider(v10, a2);
  *(_QWORD *)v10 = &WindowDragInputProvider::`vftable';
  v17 = (volatile signed __int64 *)v10;
  if ( v4 == &v17 )
  {
    if ( v10 )
    {
      winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(&v17);
    }
  }
  else
  {
    if ( *v4 )
    {
      winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(v4);
    }
    *v4 = (volatile signed __int64 *)v10;
  }
  v11 = *v4;
  weak_ref = winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::Internal::Shell::WindowsTracker>::make_weak_ref((volatile signed __int64 *)this);
  if ( !weak_ref )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  v17 = (volatile signed __int64 *)weak_ref;
  v22 = 0LL;
  v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, &v22);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v17);
  v14 = lambda_f7708ede42cbb90dfb878b61b26817f2_::_lambda_f7708ede42cbb90dfb878b61b26817f2_(&v18, &v22);
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point___lambda_057b330fc7f4aad09d5892332e220aec___(
    &v16,
    v14);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::add(
    (RTL_SRWLOCK *)v11 + 8,
    &v19,
    &v16);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  if ( v22 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v22);
  }
  return this;
}
