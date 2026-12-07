/*
 * XREFs of ?SetDuckingOptOutPreference@CAudioSession@@QEAAJ_N@Z
 * Callers:
 *     ?SetDuckingPreference@CServerAudioSessionControl@@UEAAJH@Z
 *     AudioSessionManagerGetSessionForStreamSwitch
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioSession::SetDuckingOptOutPreference(CAudioSession *this, char a2)
{
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 56LL))((char *)this + 8) )
  {
    return 2290679811LL;
  }
  *((_BYTE *)this + 412) = a2;
  return 0LL;
}
