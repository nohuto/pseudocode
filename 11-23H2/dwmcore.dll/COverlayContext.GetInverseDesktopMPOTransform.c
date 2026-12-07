/*
 * XREFs of ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 * Callers:
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@@Z
 * Callees:
 *     ?GetVirtualModeClip@COverlayContext@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall COverlayContext::GetInverseDesktopMPOTransform(COverlayContext *this, struct CMILMatrix *a2)
{
  __int64 v4; // rax
  float v5; // xmm1_4
  float *VirtualModeClip; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  float v8[4]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 11025) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this);
    v7[0] = 0;
    v7[1] = 0;
    v5 = (float)*(int *)(v4 + 40);
    *(float *)&v7[2] = (float)*(int *)(v4 + 36);
    *(float *)&v7[3] = v5;
    VirtualModeClip = COverlayContext::GetVirtualModeClip(this, v8);
    CMILMatrix::InferAffineMatrix(a2, (__int64)VirtualModeClip, (__int64)v7);
  }
  else
  {
    CMILMatrix::SetToIdentity(a2);
  }
}
