/*
 * XREFs of ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 * Callers:
 *     ?CancelSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?CancelTouchSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 *     wil::details::ScopeExitFn__lambda_3d7c6052776e449ee79b0dcdf0826247___::_ScopeExitFn__lambda_3d7c6052776e449ee79b0dcdf0826247___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1VirtualDesktopGestureContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualDesktopGestureHandler::Cleanup(VirtualDesktopGestureHandler *this, int a2)
{
  __int64 v3; // rax
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  void (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  VirtualDesktopGestureContext *v6; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 8);
  if ( v3 && (!a2 || a2 == *(_DWORD *)(v3 + 180)) )
  {
    v7 = 0LL;
    v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    v5 = *v4;
    v7 = 0LL;
    (*v5)(v4, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v7);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 320LL))(v7, 0LL);
    VirtualDesktopGestureContext::Uninitialize(*((VirtualDesktopGestureContext **)this + 8));
    v6 = (VirtualDesktopGestureContext *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0LL;
    if ( v6 )
    {
      VirtualDesktopGestureContext::~VirtualDesktopGestureContext(v6);
      operator delete(v6);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  }
}
