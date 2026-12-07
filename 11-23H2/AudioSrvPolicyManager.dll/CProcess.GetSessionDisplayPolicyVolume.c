/*
 * XREFs of ?GetSessionDisplayPolicyVolume@CProcess@@UEAAMXZ
 * Callers:
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 * Callees:
 *     ?TsSessionIdIsAudioInStandbyAllowed@@YA_NK@Z
 */

float __fastcall CProcess::GetSessionDisplayPolicyVolume(CProcess *this)
{
  if ( TsSessionIdIsAudioInStandbyAllowed(*((_DWORD *)this + 41)) || g_bIsAoAcSystem && *((_DWORD *)this + 106) )
  {
    return FLOAT_1_0;
  }
  else
  {
    return 0.0;
  }
}
