/*
 * XREFs of ?PowerSuspended@CAudioSrv@@UEAAK_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioSrv::PowerSuspended(CAudioSrv *this)
{
  if ( g_PolicyManager )
  {
    (*(void (__fastcall **)(struct IAudioPolicyManager *, __int64))(*(_QWORD *)g_PolicyManager + 320LL))(
      g_PolicyManager,
      1LL);
  }
  return 0LL;
}
