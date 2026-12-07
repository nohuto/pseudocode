/*
 * XREFs of ?OnAnimationComplete@CStoryboard@@UEAAJI@Z
 * Callers:
 *     ?OnAnimationComplete@CAnimationScheduler@@UEAAJI@Z
 * Callees:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 */

__int64 __fastcall CStoryboard::OnAnimationComplete(CStoryboard *this, int a2)
{
  CStoryboard *v2; // rbx

  if ( *((_DWORD *)this + 3) == a2 )
  {
    v2 = (CStoryboard *)((char *)this - 16);
    CStoryboard::_NotifyStoryboardState((__int64)this - 16, 4);
    CStoryboard::_Cleanup(v2);
  }
  return 0LL;
}
