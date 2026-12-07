/*
 * XREFs of ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0ppffffubr6q_EventWriteTransfer
 */

void __fastcall CDrawingContext::EtwLogCurrentState(CDrawingContext *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-B8h]
  int v9; // [rsp+28h] [rbp-B0h]
  int v10; // [rsp+30h] [rbp-A8h]
  int v11; // [rsp+38h] [rbp-A0h]
  _BYTE v12[64]; // [rsp+60h] [rbp-78h] BYREF
  int v13; // [rsp+A0h] [rbp-38h]
  __int128 v14; // [rsp+B0h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    v13 = 0;
    v2 = *((_QWORD *)this + 100);
    v3 = (unsigned int)(*((_DWORD *)this + 206) - 1);
    v14 = 0LL;
    if ( ((*(_DWORD *)(*(_QWORD *)(v2 + 8 * v3) + 128LL) + 1) & 0xFFFFFFFE) == 0
      && (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24) )
    {
      v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 144LL))(v4);
    }
    CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v14);
    CMatrixStack::Top((CDrawingContext *)((char *)this + 400), (struct CMILMatrix *)v12);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
      v11 = HIDWORD(v14);
      v10 = DWORD2(v14);
      v9 = DWORD1(v14);
      v8 = v14;
      McTemplateU0ppffffubr6q_EventWriteTransfer(v7, v6, this, v5, v8, v9, v10, v11);
    }
  }
}
