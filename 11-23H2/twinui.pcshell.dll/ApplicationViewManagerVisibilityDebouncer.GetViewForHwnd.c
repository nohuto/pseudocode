/*
 * XREFs of ?GetViewForHwnd@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::GetViewForHwnd(
        ApplicationViewManagerVisibilityDebouncer *this,
        HWND a2,
        int (__fastcall ****a3)(struct IApplicationView *, GUID *, __int64 *))
{
  int v6; // ebp
  RTL_SRWLOCK *v7; // rbx
  int (__fastcall ****v8)(struct IApplicationView *, GUID *, __int64 *); // rdi
  int (__fastcall ****v9)(struct IApplicationView *, GUID *, __int64 *); // rsi

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 48LL))(*((_QWORD *)this + 18));
  if ( v6 >= 0 )
  {
    return (unsigned int)v6;
  }
  v7 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  v8 = (int (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))*((_QWORD *)this + 22);
  v9 = &v8[*((_QWORD *)this + 23)];
  while ( 1 )
  {
    if ( v8 == v9 )
    {
      if ( v7 )
      {
        ReleaseSRWLockShared(v7);
      }
      return (unsigned int)v6;
    }
    if ( IsEqualByHwnd(a2, *v8) )
    {
      break;
    }
    ++v8;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v8);
  *a3 = *v8;
  if ( v7 )
  {
    ReleaseSRWLockShared(v7);
  }
  return 0LL;
}
