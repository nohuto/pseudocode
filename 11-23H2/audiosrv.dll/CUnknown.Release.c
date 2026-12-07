/*
 * XREFs of ?Release@CUnknown@@UEAAKXZ
 * Callers:
 *     ?Release@AudioDeviceMgr@@UEAAKXZ
 *     ?Release@CServerAudioSessionControl@@UEAAKXZ
 *     ?Release@PhoneCallAudio@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUnknown::Release(CUnknown *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    (*(void (__fastcall **)(CUnknown *))(*(_QWORD *)this + 32LL))(this);
    (*(void (__fastcall **)(CUnknown *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
  }
  return v2;
}
