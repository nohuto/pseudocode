/*
 * XREFs of ?OverrideNavigationLevelForView@WindowEventDispatcher@@UEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RaiseViewEvent@WindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@VAgileGitPtr@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall WindowEventDispatcher::OverrideNavigationLevelForView(
        RTL_SRWLOCK *a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int a3)
{
  void (*v6)(void); // rbx
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rcx
  const char *v10; // r9
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v12; // [rsp+30h] [rbp-38h]
  char v13; // [rsp+38h] [rbp-30h]
  _BYTE v14[8]; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 *v17; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+88h] [rbp+20h] BYREF

  v17 = 0LL;
  v6 = **(void (***)(void))a2;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v17);
  try
  {
    v6();
    v7 = *v17;
    if ( a3 == 2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(v7 + 312))(v17, 1LL) )
      {
        v12 = (__int64 *)&v17;
        v13 = 1;
        *(_OWORD *)v11 = 0LL;
        AcquireSRWLockShared(a1 + 54);
        v18 = a1 + 54;
        v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v17 + 264))(v17, v14);
        std::shared_ptr<ViewEventRegistration>::operator=(v11, v8);
        if ( v15 )
        {
          std::_Ref_count_base::_Decref(v15);
        }
        if ( a1 != (RTL_SRWLOCK *)-432LL )
        {
          ReleaseSRWLockShared(a1 + 54);
        }
        v9 = *((_QWORD *)v11[0] + 3);
        v18 = (RTL_SRWLOCK *)v9;
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        WindowEventDispatcher::RaiseViewEvent((__int64)&a1[-5], a2, 7, (__int64 *)&v18);
        if ( v11[1] )
        {
          std::_Ref_count_base::_Decref(v11[1]);
        }
        (*(void (__fastcall **)(__int64 *, __int64))(*v17 + 312))(v17, 2LL);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD))(v7 + 312))(v17, 0LL);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x832,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      v10);
  }
}
