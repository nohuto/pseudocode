/*
 * XREFs of ?GetState@CServerAudioSessionControl@@UEAAJPEAW4_AudioSessionState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CServerAudioSessionControl::GetState(CServerAudioSessionControl *this, enum _AudioSessionState *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum _AudioSessionState *))(**((_QWORD **)this + 9) + 64LL))(
           *((_QWORD *)this + 9),
           a2);
}
