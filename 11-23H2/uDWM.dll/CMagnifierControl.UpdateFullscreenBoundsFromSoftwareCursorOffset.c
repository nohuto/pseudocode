/*
 * XREFs of ?UpdateFullscreenBoundsFromSoftwareCursorOffset@CMagnifierControl@@AEAAJAEBUtagPOINT@@0@Z
 * Callers:
 *     ?OnSoftwareCursorOffsetUpdated@CMagnifierControl@@UEAAJPEAVCVisual@@AEBUtagPOINT@@@Z
 * Callees:
 *     ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 *     ?OnSetDesktopMagnificationFactor@CFullScreenMagnifier@@QEAAJNHH@Z
 */

__int64 __fastcall CMagnifierControl::UpdateFullscreenBoundsFromSoftwareCursorOffset(
        CMagnifierControl *this,
        const struct tagPOINT *a2,
        struct tagPOINT *a3)
{
  __int64 v3; // r9
  struct tagPOINT *v4; // rdi
  MagnifierExperienceHelper *v6; // rcx
  double v7; // xmm0_8
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = (struct tagPOINT *)((char *)this + 152);
  v6 = (MagnifierExperienceHelper *)*((_QWORD *)this + 20);
  v7 = *(double *)(v3 + 40) * -1.0;
  LODWORD(v9) = (int)(*(double *)(v3 + 32) * -1.0);
  HIDWORD(v9) = (int)v7;
  MagnifierExperienceHelper::GetFullScreenMagnifierOffset(v6, &v10, a2, v4, a3, (int *)&v9);
  if ( v9 != v10 )
  {
    CFullScreenMagnifier::OnSetDesktopMagnificationFactor(
      *((CFullScreenMagnifier **)this + 6),
      *(double *)v4,
      -v10.x,
      -v10.y);
  }
  return 0LL;
}
