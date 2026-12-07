/*
 * XREFs of ?GetProcess@CStreamPolicyVolumeClient@@UEAAJPEAPEAUIAudioProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStreamPolicyVolumeClient::GetProcess(CStreamPolicyVolumeClient *this, struct IAudioProcess **a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1));
  *a2 = (struct IAudioProcess *)*((_QWORD *)this + 1);
  return 0LL;
}
