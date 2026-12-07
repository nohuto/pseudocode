/*
 * XREFs of ?AddStream@CPerEndpointVolumeAudioSession@@EEAAJPEAVCAudioStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?GetPolicyVolumeForStream@CAudioSession@@IEAAXPEAVCAudioStream@@PEAMPEA_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPolicyVolume@CAudioStream@@QEAAJM_J_N@Z
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::AddStream(
        CPerEndpointVolumeAudioSession *this,
        struct CAudioStream *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  float v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *((_QWORD *)a2 + 8) = this;
  v8 = FLOAT_1_0;
  v9 = 0LL;
  CAudioSession::GetPolicyVolumeForStream(this, a2, &v8, &v9);
  v4 = CAudioStream::SetPolicyVolume(a2, v8, v9, 1);
  if ( v4 < 0 )
  {
    v5 = 2735LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v4);
    *((_QWORD *)a2 + 8) = 0LL;
    return (unsigned int)v4;
  }
  v4 = CAudioSession::AddStream(this, a2);
  if ( v4 < 0 )
  {
    v5 = 2737LL;
    goto LABEL_3;
  }
  return 0LL;
}
