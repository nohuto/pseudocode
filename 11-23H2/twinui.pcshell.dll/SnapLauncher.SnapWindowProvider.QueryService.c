/*
 * XREFs of ?QueryService@SnapWindowProvider@SnapLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Site@UIServiceProvider@@@SnapWindowProvider@SnapLauncher@@AEAA?AU?$com_ptr@UIServiceProvider@@@winrt@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLauncher::SnapWindowProvider::QueryService(
        SnapLauncher::SnapWindowProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  SnapLauncher::SnapWindowProvider *v7; // rcx
  unsigned int v9; // ebx
  RTL_SRWLOCK v10; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = (SnapLauncher::SnapWindowProvider *)((char *)this - 8);
  if ( *(_OWORD *)a2 == __PAIR128__(0x36081BD12BA27DBBLL, 0x40AAF578E1380B20LL) )
  {
    return (**(__int64 (__fastcall ***)(SnapLauncher::SnapWindowProvider *, const struct _GUID *, void **))v7)(
             v7,
             a3,
             a4);
  }
  SnapLauncher::SnapWindowProvider::Site<IServiceProvider>(v7, &v10.Ptr);
  if ( v10.Ptr )
  {
    v9 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10.Ptr
                                                                                               + 24LL))(
           v10.Ptr,
           a2,
           a3,
           a4);
    if ( v10.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
    }
    return v9;
  }
  else
  {
    return 2147500033LL;
  }
}
