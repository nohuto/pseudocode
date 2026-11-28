/*
 * XREFs of ?UpdateContext@CLauncherUIMode@@UEAAJPEAUILaunchUIContext@@@Z @ 0x18029D440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherUIMode::UpdateContext(CLauncherUIMode *this, struct ILaunchUIContext *a2)
{
  (*(void (__fastcall **)(struct ILaunchUIContext *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *((unsigned int *)this + 27));
  if ( *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(struct ILaunchUIContext *))(*(_QWORD *)a2 + 24LL))(a2);
  return 0LL;
}
