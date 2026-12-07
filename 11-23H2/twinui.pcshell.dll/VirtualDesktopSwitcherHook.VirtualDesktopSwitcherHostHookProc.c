/*
 * XREFs of ?VirtualDesktopSwitcherHostHookProc@VirtualDesktopSwitcherHook@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??$try_query@UIVirtualDesktopSwitcherViewHostInternal@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherViewHostInternal@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
LRESULT __fastcall VirtualDesktopSwitcherHook::VirtualDesktopSwitcherHostHookProc(
        int code,
        WPARAM wParam,
        _DWORD *lParam)
{
  struct IWeakReference *v6; // rcx
  void *v7; // rbx
  __int64 v8; // rax
  struct IWeakReference *v10; // [rsp+20h] [rbp-10h] BYREF
  void *v11; // [rsp+28h] [rbp-8h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+38h] BYREF

  if ( !code && ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v6 = *(struct IWeakReference **)VirtualDesktopSwitcherHook::s_vdsHookData;
    v10 = v6;
    if ( v6 )
    {
      ((void (__fastcall *)(struct IWeakReference *))v6->lpVtbl->AddRef)(v6);
    }
    wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(&v10, &v11);
    v7 = v11;
    if ( !v11 )
    {
      goto LABEL_17;
    }
    wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherViewHostInternal>(
      &v10,
      (void **)&v12);
    if ( *lParam != 27 )
    {
      v8 = *v12;
      if ( *lParam == 40 )
      {
        if ( (!(*(unsigned __int8 (__fastcall **)(__int64 *))(v8 + 40))(v12)
           || (*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 48))(v12))
          && ((*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 48))(v12)
           || !(*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 32))(v12)) )
        {
          goto LABEL_16;
        }
      }
      else if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(v8 + 32))(v12)
             || (*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 48))(v12) )
      {
        goto LABEL_16;
      }
    }
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, 0LL);
LABEL_16:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v10);
  }
  return CallNextHookEx(0LL, code, wParam, (LPARAM)lParam);
}
