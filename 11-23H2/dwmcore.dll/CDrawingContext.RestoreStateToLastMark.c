/*
 * XREFs of ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDrawingContext::RestoreStateToLastMark(CDrawingContext *this)
{
  int v2; // eax
  unsigned int v3; // edx
  signed __int32 v4; // eax
  __int64 v5; // rcx

  while ( 1 )
  {
    v2 = *((_DWORD *)this + 92);
    v3 = v2 - 1;
    if ( !v2 )
    {
      break;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 48) + 16LL * v3) == 12 )
    {
      *((_DWORD *)this + 92) = v3;
      return;
    }
    v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 96LL))((char *)this + 16);
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0x1055u, 0LL);
    }
  }
}
