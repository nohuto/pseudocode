/*
 * XREFs of ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 * Callers:
 *     ?UpdateFullscreenBoundsFromSoftwareCursorOffset@CMagnifierControl@@AEAAJAEBUtagPOINT@@0@Z
 * Callees:
 *     ?ClampToDesktopBounds@MagnifierExperienceHelper@@AEAAXAEAUtagPOINT@@@Z
 *     ?GetFullScreenMagnifierOffsetForCenterMode@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN@Z
 *     ?GetMonitorRectFromPoint@MagnifierExperienceHelper@@AEAA?AUtagRECT@@AEBUtagPOINT@@@Z
 *     ?GetStillZoneFromOffset@MagnifierExperienceHelper@@AEBA?AUtagRECT@@AEBUtagPOINT@@0@Z
 *     ?GetViewportDisplacement@MagnifierExperienceHelper@@AEBAHHHHH@Z
 *     ?SetMagnificationFactor@MagnifierExperienceHelper@@QEAAXAEBN@Z
 *     ?SetMonitorRect@MagnifierExperienceHelper@@AEAAXAEBUtagRECT@@@Z
 *     ?ShouldUpdateViewport@MagnifierExperienceHelper@@AEBA_NAEBUtagPOINT@@00@Z
 *     __security_check_cookie
 */

struct tagPOINT __fastcall MagnifierExperienceHelper::GetFullScreenMagnifierOffset(
        MagnifierExperienceHelper *this,
        struct tagPOINT *a2,
        const struct tagPOINT *a3,
        struct tagPOINT *a4,
        struct tagPOINT *a5,
        int *a6)
{
  RECT *MonitorRectFromPoint; // rax
  __int64 v11; // r8
  int *v12; // r9
  double v13; // xmm0_8
  MagnifierExperienceHelper *v14; // rcx
  int ViewportDisplacement; // eax
  MagnifierExperienceHelper *v16; // rcx
  int v17; // eax
  double v18; // xmm1_8
  struct tagPOINT v19; // rax
  struct tagPOINT v21; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v22; // [rsp+38h] [rbp-18h] BYREF

  if ( *((float *)this + 31) == 0.0 && *((float *)this + 30) == 0.0 )
  {
    MagnifierExperienceHelper::GetFullScreenMagnifierOffsetForCenterMode(this, a2, a3, (double *)a4);
  }
  else
  {
    MonitorRectFromPoint = MagnifierExperienceHelper::GetMonitorRectFromPoint(this, &v22, a3);
    MagnifierExperienceHelper::SetMonitorRect((RECT *)this, MonitorRectFromPoint);
    MagnifierExperienceHelper::SetMagnificationFactor(this, (double *)a4, v11, v12);
    v13 = (double)a6[1];
    v21.x = (int)((double)*a6 / *((double *)this + 14) + 0.5);
    v21.y = (int)(v13 / *((double *)this + 14) + 0.5);
    MagnifierExperienceHelper::GetStillZoneFromOffset((RECT *)this, &v22, &v21, a3);
    if ( MagnifierExperienceHelper::ShouldUpdateViewport((RECT *)this, &v21, a3, a5) )
    {
      ViewportDisplacement = MagnifierExperienceHelper::GetViewportDisplacement(v14, a5->x, v22.left, v22.right, a3->x);
      v21.x += ViewportDisplacement;
      v17 = MagnifierExperienceHelper::GetViewportDisplacement(v16, a5->y, v22.top, v22.bottom, a3->y);
      v21.y += v17;
      MagnifierExperienceHelper::ClampToDesktopBounds(this, &v21);
      v18 = (double)v21.y * *((double *)this + 14) + 0.5;
      v21.x = (int)((double)v21.x * *((double *)this + 14) + 0.5);
      v21.y = (int)v18;
      v19 = v21;
    }
    else
    {
      v19 = *(struct tagPOINT *)a6;
    }
    *a2 = v19;
  }
  return (struct tagPOINT)a2;
}
