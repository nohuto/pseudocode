/*
 * XREFs of ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 * Callers:
 *     ?_WindowEnumCallback@CTDBN@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?OnAnimationStart@CAppArrangementDelayed@@EEAAJXZ
 *     ?OnEndTransitionRequest@CDialogSwitch@@UEAAJXZ
 *     ?OnEndTransitionRequest@CShrinkPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CSlideOutCharm@@UEAAJXZ
 * Callees:
 *     ?Abandon@CStoryboard@@QEAAXXZ
 */

__int64 __fastcall CAnimationScheduler::AbandonTransition(CAnimationScheduler *this, int a2)
{
  __int64 v2; // rbx
  unsigned int i; // r8d
  __int64 v6; // rcx

  v2 = 0LL;
  for ( i = -2147467259; (unsigned int)v2 < *((_DWORD *)this + 10); v2 = (unsigned int)(v2 + 1) )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v2);
    if ( *(_DWORD *)(v6 + 24) == 3 && *(_DWORD *)(v6 + 72) == a2 )
    {
      CStoryboard::Abandon((struct _GUID *)v6);
      i = 0;
    }
  }
  return i;
}
