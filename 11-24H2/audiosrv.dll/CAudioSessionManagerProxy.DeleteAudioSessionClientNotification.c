/*
 * XREFs of ?DeleteAudioSessionClientNotification@CAudioSessionManagerProxy@@QEAAJXZ
 * Callers:
 *     ??1CAudioSessionManagerProxy@@QEAA@XZ
 *     AudioSessionManagerDeleteAudioSessionClientNotification
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioSessionManagerProxy::DeleteAudioSessionClientNotification(CAudioSessionManagerProxy *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)this + 96LL) + 24LL))(
         *(_QWORD *)(*(_QWORD *)this + 96LL),
         *((_QWORD *)this + 1));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_BYTE *)this + 16) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
