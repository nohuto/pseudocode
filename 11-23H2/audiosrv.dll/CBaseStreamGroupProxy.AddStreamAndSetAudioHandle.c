/*
 * XREFs of ?AddStreamAndSetAudioHandle@CBaseStreamGroupProxy@@IEAAJPEAUIAudioStreamInfo@@PEAUSystemAudioStream@@K@Z
 * Callers:
 *     ?CreateStream@CExclusiveStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 *     ?CreateStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 * Callees:
 *     ?AddStream@CBaseStreamGroupProxy@@IEAAJPEAUIAudioStreamInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseStreamGroupProxy::AddStreamAndSetAudioHandle(
        CBaseStreamGroupProxy *this,
        struct IAudioStreamInfo *a2,
        struct SystemAudioStream *a3,
        unsigned int a4)
{
  unsigned __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ((unsigned __int64)a2 - 8) & -(__int64)(a2 != 0LL);
  (*(void (__fastcall **)(unsigned __int64, struct SystemAudioStream *, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(
    v6,
    a3,
    a4,
    0LL);
  v7 = CBaseStreamGroupProxy::AddStream(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    573LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
