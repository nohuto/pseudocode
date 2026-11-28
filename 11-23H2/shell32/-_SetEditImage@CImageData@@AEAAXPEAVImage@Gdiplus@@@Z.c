/*
 * XREFs of ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1803BFAC4
 * Callers:
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x1803BDE50 (-ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x1803BE110 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CImageData::_SetEditImage(CImageData *this, struct Image *a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 14) = a2;
}
