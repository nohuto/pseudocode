/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplayMixedModeAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayMixedModeAnimatedVisual::OnAnimationCompleteImpl(
        CDisplayMixedModeAnimatedVisual *this,
        int a2)
{
  if ( a2 == *((_DWORD *)this + 130) )
  {
    *((_DWORD *)this + 130) = -1;
    return CDisplayMixedModeAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 131) )
  {
    *((_DWORD *)this + 131) = -1;
    return CDisplayAnimatedVisual::Stop(this, 0);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 132) )
    {
      *((_DWORD *)this + 132) = -1;
    }
    return 0LL;
  }
}
