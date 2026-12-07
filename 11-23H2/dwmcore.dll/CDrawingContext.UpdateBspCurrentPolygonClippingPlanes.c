/*
 * XREFs of ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 * Callees:
 *     ?ClipToPolygon@ClipPlaneIterator@@QEAAJPEAVCPolygon@@AEBVCMILMatrix@@AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@U_CMILSurfaceRect_@RectUniqueness@@UNotNeeded@4@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(CDrawingContext *this)
{
  void (__fastcall ***v2)(_QWORD, _DWORD *); // rcx
  int v3; // ebx
  __int64 v4; // rdx
  int v5; // r11d
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  _DWORD v10[4]; // [rsp+30h] [rbp-88h] BYREF
  struct D2D_MATRIX_4X4_F v11; // [rsp+40h] [rbp-78h] BYREF
  int v12; // [rsp+80h] [rbp-38h]
  _DWORD v13[4]; // [rsp+90h] [rbp-28h] BYREF

  v2 = (void (__fastcall ***)(_QWORD, _DWORD *))(*((_QWORD *)this + 4)
                                               + 8LL
                                               + *(int *)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 16LL));
  (**v2)(v2, v10);
  v3 = v10[1];
  v12 = 0;
  CMatrixStack::Top((CDrawingContext *)((char *)this + 400), (struct CMILMatrix *)&v11);
  v4 = *((_QWORD *)this + 428);
  v13[0] = 0;
  v13[1] = 0;
  v13[2] = v5;
  v13[3] = v3;
  v6 = ClipPlaneIterator::ClipToPolygon((CDrawingContext *)((char *)this + 3432), v4, &v11, v13);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x133Eu, 0LL);
  }
  return v8;
}
