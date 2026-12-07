/*
 * XREFs of ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 * Callers:
 *     ?FlushDrawListCache@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ?FromMilCompositingMode@BlendMode@@YA?AW4Enum@1@W42MilCompositingMode@@@Z
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 */

__int64 __fastcall CDrawingContext::EmitDrawListCache(CDrawingContext *this, struct CDrawListCache *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned __int32 v6; // edi
  float v7; // xmm6_4
  int v8; // eax
  bool v9; // r14
  CMILMatrix *v10; // r15
  ClipPlaneIterator *v11; // rbp
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 updated; // eax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx

  v2 = 0;
  v4 = *((_DWORD *)this + 812);
  v6 = 0;
  if ( v4 )
  {
    v7 = *(float *)(*((_QWORD *)this + 408) + 4LL * (unsigned int)(v4 - 1));
  }
  else
  {
    v7 = *(float *)&FLOAT_1_0;
  }
  if ( COERCE_FLOAT(LODWORD(v7) & _xmm) >= 0.0000011920929 )
  {
    v8 = *((_DWORD *)this + 100);
    v9 = 0;
    if ( v8 )
    {
      v10 = (CMILMatrix *)(*((_QWORD *)this + 52) + 68LL * (unsigned int)(v8 - 1));
    }
    else
    {
      v10 = (CMILMatrix *)&CMILMatrix::Identity;
    }
    if ( *((_DWORD *)g_pComposition + 278) )
    {
      v7 = *(float *)&FLOAT_1_0;
    }
    if ( *((_QWORD *)this + 428) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(this);
      v6 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, updated, 0x3ACu, 0LL);
        goto LABEL_13;
      }
      v11 = (CDrawingContext *)((char *)this + 3432);
      v9 = *((_BYTE *)this + 3432) == 0;
    }
    else
    {
      v11 = (CDrawingContext *)((char *)this + 3432);
    }
    if ( v9 )
    {
      goto LABEL_24;
    }
    do
    {
      BlendMode::FromMilCompositingMode(*((_DWORD *)this + 85));
      v12 = CDrawListCache::Render((__int64)a2, this, v10, v7);
      v6 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x3BEu, 0LL);
        goto LABEL_13;
      }
      if ( !v9 || !ClipPlaneIterator::HasMoreClipPlanes(v11) )
      {
        goto LABEL_13;
      }
LABEL_24:
      v17 = ClipPlaneIterator::UpdateClippingPlanes(v11);
      v6 = v17;
    }
    while ( v17 >= 0 );
    MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x3B8u, 0LL);
  }
LABEL_13:
  if ( v6 != -2003304441 )
  {
    return v6;
  }
  return v2;
}
