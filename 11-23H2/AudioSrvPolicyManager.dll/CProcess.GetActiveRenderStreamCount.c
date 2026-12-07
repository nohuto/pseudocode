/*
 * XREFs of ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 * Callers:
 *     ?GetActiveRenderStreamCount@CApplication@@IEAAIK@Z
 *     ?IsPlaying@CApplication@@QEAAHH@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

__int64 __fastcall CProcess::GetActiveRenderStreamCount(CProcess *this, unsigned int a2)
{
  int v2; // r9d
  unsigned int v3; // r10d
  int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = *((_DWORD *)this + 68);
  v3 = 0;
  v5 = 0;
  if ( v2 > 0 )
  {
    v6 = 0LL;
    do
    {
      if ( v6 < 0 || v5 >= v2 )
      {
        ATL::_AtlRaiseException();
        JUMPOUT(0x180013604LL);
      }
      ++v5;
      v7 = *(_QWORD *)(*((_QWORD *)this + 33) + v6);
      v6 += 8LL;
      v3 += *(_DWORD *)(v7 + 4LL * a2);
    }
    while ( v5 < v2 );
  }
  return v3;
}
