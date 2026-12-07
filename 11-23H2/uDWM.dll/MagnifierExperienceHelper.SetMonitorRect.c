/*
 * XREFs of ?SetMonitorRect@MagnifierExperienceHelper@@AEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 *     ?GetFullScreenMagnifierOffsetForCenterMode@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN@Z
 * Callees:
 *     ?UpdateMagnifiedWindowParameters@MagnifierExperienceHelper@@AEAAXXZ
 */

void __fastcall MagnifierExperienceHelper::SetMonitorRect(RECT *this, RECT *lprcSrc)
{
  tagRECT *v2; // rdi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9

  v2 = this + 3;
  if ( !EqualRect(this + 3, lprcSrc) )
  {
    CopyRect(v2, lprcSrc);
    v5 = this[3].bottom - this[3].top;
    *(double *)&this[4].left = (double)(this[3].right - v2->left);
    *(double *)&this[4].right = (double)v5;
    MagnifierExperienceHelper::UpdateMagnifiedWindowParameters((MagnifierExperienceHelper *)this, v6, v7, v8);
  }
}
