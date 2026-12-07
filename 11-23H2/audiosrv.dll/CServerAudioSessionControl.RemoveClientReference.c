/*
 * XREFs of ?RemoveClientReference@CServerAudioSessionControl@@QEAAJXZ
 * Callers:
 *     ??1CVADServer@@UEAA@XZ
 *     AUDIOSESSION_rundown
 *     AudioSessionDestroy
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CServerAudioSessionControl::RemoveClientReference(CServerAudioSessionControl *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 )
  {
    (*(void (__fastcall **)(CServerAudioSessionControl *))(*(_QWORD *)this + 104LL))(this);
  }
  (*(void (__fastcall **)(CServerAudioSessionControl *))(*(_QWORD *)this + 16LL))(this);
  return v2;
}
