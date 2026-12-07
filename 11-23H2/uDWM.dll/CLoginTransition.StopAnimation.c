/*
 * XREFs of ?StopAnimation@CLoginTransition@@QEAAJXZ
 * Callers:
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?OnAnimationComplete@CLoginTransition@@UEAAJI@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callees:
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 */

__int64 __fastcall CLoginTransition::StopAnimation(CLoginTransition *this)
{
  if ( *((_BYTE *)this + 68) )
  {
    CLoginTransition::_CleanupAnimation(this);
    *((_BYTE *)this + 68) = 0;
  }
  return 0LL;
}
