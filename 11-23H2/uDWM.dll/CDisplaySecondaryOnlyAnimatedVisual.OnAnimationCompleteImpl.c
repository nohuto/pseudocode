/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::OnAnimationCompleteImpl(
        CDisplaySecondaryOnlyAnimatedVisual *this,
        int a2)
{
  if ( a2 == *((_DWORD *)this + 114) )
  {
    *((_DWORD *)this + 114) = -1;
    CDisplayAnimatedVisual::Stop(this, 0);
  }
  return 0LL;
}
