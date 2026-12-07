/*
 * XREFs of ?GetSessionInfo@CVirtualAudioStream@@UEAAJPEAPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVirtualAudioStream::GetSessionInfo(CVirtualAudioStream *this, struct IAudioSessionInfo **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAudioSessionInfo **))this + 6))(
           *((_QWORD *)this + 6),
           &GUID_01de3f73_63e1_4021_a563_2efba2c7fb9b,
           a2);
}
