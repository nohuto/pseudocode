/*
 * XREFs of ?UnsubscribeFromServices@ShellTargetingTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180092ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnsubscribeFromServices(
        ShellTargetingTracker *this,
        struct IServiceProvider *a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 144);
  if ( *((_DWORD *)this + 38) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 104LL))(*v2);
    *((_DWORD *)this + 38) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v2);
  return 0LL;
}
