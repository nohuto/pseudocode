/*
 * XREFs of ?GetFullScreenMagnifierOffsetForCenterMode@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN@Z
 * Callers:
 *     ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 * Callees:
 *     ?ClampToMonitorBounds@MagnifierExperienceHelper@@AEAAXAEAN0@Z
 *     ?GetMonitorRectFromPoint@MagnifierExperienceHelper@@AEAA?AUtagRECT@@AEBUtagPOINT@@@Z
 *     ?SetMagnificationFactor@MagnifierExperienceHelper@@QEAAXAEBN@Z
 *     ?SetMonitorRect@MagnifierExperienceHelper@@AEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 */

struct tagPOINT __fastcall MagnifierExperienceHelper::GetFullScreenMagnifierOffsetForCenterMode(
        MagnifierExperienceHelper *this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        double *a4)
{
  RECT *MonitorRectFromPoint; // rax
  __int64 v9; // r8
  int *v10; // r9
  double v11; // xmm1_8
  double v12; // xmm5_8
  struct tagPOINT result; // rax
  double v14; // xmm1_8
  double v15; // xmm0_8
  double v16; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v17; // [rsp+28h] [rbp-30h] BYREF

  MonitorRectFromPoint = MagnifierExperienceHelper::GetMonitorRectFromPoint(this, &v17, a3);
  MagnifierExperienceHelper::SetMonitorRect((RECT *)this, MonitorRectFromPoint);
  MagnifierExperienceHelper::SetMagnificationFactor(this, a4, v9, v10);
  v11 = (double)a3->y - *((double *)this + 13);
  v16 = (double)a3->x - *((double *)this + 12);
  *(double *)&v17.left = v11;
  MagnifierExperienceHelper::ClampToMonitorBounds(this, &v16, (double *)&v17.left);
  v12 = *((double *)this + 14);
  result = (struct tagPOINT)a2;
  v14 = *(double *)&v17.left;
  v15 = (double)*((int *)this + 13);
  a2->x = (int)((v16 - (double)*((int *)this + 12) / v12) * v12 + 0.5);
  a2->y = (int)((v14 - v15 / v12) * v12 + 0.5);
  return result;
}
