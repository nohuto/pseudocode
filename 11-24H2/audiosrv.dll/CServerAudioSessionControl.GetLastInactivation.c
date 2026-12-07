/*
 * XREFs of ?GetLastInactivation@CServerAudioSessionControl@@UEAAJPEAN@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CServerAudioSessionControl::GetLastInactivation(CServerAudioSessionControl *this, double *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, double *))(**((_QWORD **)this + 9) + 120LL))(*((_QWORD *)this + 9), a2);
}
