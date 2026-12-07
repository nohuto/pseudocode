/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayExtendToDuplicateAnimatedVisual::OnAnimationCompleteImpl(
        CDisplayExtendToDuplicateAnimatedVisual *this,
        int a2)
{
  if ( a2 == *((_DWORD *)this + 120) )
  {
    *((_DWORD *)this + 120) = -1;
    return CDisplayExtendToDuplicateAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 121) )
  {
    *((_DWORD *)this + 121) = -1;
    return CDisplayAnimatedVisual::Stop(this, 0);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 122) )
    {
      *((_DWORD *)this + 122) = -1;
    }
    if ( a2 == *((_DWORD *)this + 123) )
    {
      *((_DWORD *)this + 123) = -1;
    }
    return 0LL;
  }
}
