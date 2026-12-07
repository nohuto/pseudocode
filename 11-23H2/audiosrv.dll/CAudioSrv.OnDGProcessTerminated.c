/*
 * XREFs of ?OnDGProcessTerminated@CAudioSrv@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAudioDGTerminated@AudioSessionManagerProvider@@YAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAudioSrv::OnDGProcessTerminated(CAudioSrv *this, char a2)
{
  LOBYTE(this) = a2;
  AudioSessionManagerProvider::NotifyAudioDGTerminated(this);
  (*(void (__fastcall **)(struct IVolumeProvider *))(*(_QWORD *)g_pVolumeProvider + 32LL))(g_pVolumeProvider);
}
