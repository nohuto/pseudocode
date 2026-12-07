/*
 * XREFs of ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PinViewInternal@VirtualPinnedAppsHandler@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?StartActivity@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall VirtualPinnedAppsHandler::PinAppID(VirtualPinnedAppsHandler *this, WCHAR *lpString2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r14
  const WCHAR *v7; // rcx
  int v9; // eax
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // rax
  struct IApplicationView *v16; // rbx
  int v17; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-1F8h]
  struct IVirtualDesktop *v19; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-1D0h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-1C8h] BYREF
  struct IApplicationView *v22; // [rsp+58h] [rbp-1C0h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-1B8h]
  RTL_SRWLOCK *v24; // [rsp+68h] [rbp-1B0h] BYREF
  struct IApplicationView *v25; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v26; // [rsp+78h] [rbp-1A0h] BYREF
  int v27; // [rsp+80h] [rbp-198h]
  __int64 v28; // [rsp+88h] [rbp-190h] BYREF
  __int64 v29; // [rsp+90h] [rbp-188h] BYREF
  __int64 *v30; // [rsp+98h] [rbp-180h]
  volatile signed __int32 *v31[40]; // [rsp+B0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), &v24);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"VirtualDesktopPinAppActivity");
  v31[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *)v31);
  if ( !*((_QWORD *)this + 10) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      131LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)0x80070490LL,
      bIgnoreCase);
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 424LL))(*((_QWORD *)this + 6)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)0x8007139FLL,
      bIgnoreCase);
  }
  v5 = *((_QWORD *)this + 11);
  v6 = *((_QWORD *)this + 12);
  while ( v5 != v6 )
  {
    v7 = (const WCHAR *)v5;
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    {
      v7 = *(const WCHAR **)v5;
    }
    if ( CompareStringOrdinal(v7, -1, lpString2, -1, 1) == 2 )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity(v31);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
      return 1LL;
    }
    v5 += 32LL;
  }
  LOBYTE(v4) = 1;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, WCHAR *))(**((_QWORD **)this + 7) + 32LL))(
         *((_QWORD *)this + 7),
         v4,
         L"PinnedApps",
         lpString2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      139LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)(unsigned int)v9);
  }
  std::wstring::wstring(&v28, lpString2, v10);
  std::vector<std::wstring>::emplace_back<std::wstring>((_QWORD *)this + 11, (__int64)&v28);
  std::wstring::_Tidy_deallocate((__int64)&v28);
  v20 = 0LL;
  v11 = (__int64 *)*((_QWORD *)this + 10);
  v12 = *v11;
  v20 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, WCHAR *, __int64 *))(v12 + 40))(v11, lpString2, &v20);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)(unsigned int)v13,
      4);
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v26,
    v20);
  v21 = 0;
  v22 = 0LL;
  v23 = &v26;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v21);
  LODWORD(v28) = v27;
  v29 = 0LL;
  v30 = &v26;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject((unsigned int *)&v28);
  while ( v21 != (_DWORD)v28 || v23 != v30 )
  {
    v16 = v22;
    v25 = v22;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
    v17 = VirtualPinnedAppsHandler::PinViewInternal(this, v16);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        146LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v25);
    ++v21;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v21);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
  v19 = 0LL;
  v14 = (__int64 *)*((_QWORD *)this + 6);
  v15 = *v14;
  v19 = 0LL;
  (*(void (__fastcall **)(__int64 *, struct IVirtualDesktop **))(v15 + 360))(v14, &v19);
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
    (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *)v31,
    lpString2,
    v19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity(v31);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
  return 0LL;
}
