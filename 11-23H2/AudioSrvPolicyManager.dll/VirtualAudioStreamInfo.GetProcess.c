/*
 * XREFs of ?GetProcess@VirtualAudioStreamInfo@@UEAAJPEAPEAUIAudioProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall VirtualAudioStreamInfo::GetProcess(VirtualAudioStreamInfo *this, struct IAudioProcess **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IAudioProcess **))(**((_QWORD **)this + 2) + 160LL))(
           *((_QWORD *)this + 2),
           a2);
}
