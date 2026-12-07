/*
 * XREFs of ?GetStreamSwitchId@CServerAudioSessionControl@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CServerAudioSessionControl::GetStreamSwitchId(
        CServerAudioSessionControl *this,
        unsigned __int16 **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 9) + 104LL))(
           *((_QWORD *)this + 9),
           a2);
}
