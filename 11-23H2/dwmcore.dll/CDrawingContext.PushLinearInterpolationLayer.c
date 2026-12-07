/*
 * XREFs of ?PushLinearInterpolationLayer@CDrawingContext@@QEAAJAEBUMilPointAndSizeL@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??_GCLinearInterpolationLayer@@UEAAPEAXI@Z
 *     ?Create@CLinearInterpolationLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushLinearInterpolationLayer(CDrawingContext *this, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx
  int v6; // r9d
  signed int v7; // eax
  signed int v8; // eax
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  unsigned int v15[6]; // [rsp+30h] [rbp-18h] BYREF
  CLinearInterpolationLayer *v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 5);
  v16 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v6 = *(_DWORD *)(v3 + 928);
  v7 = *(_DWORD *)(a2 + 8);
  *(_OWORD *)v15 = *(_OWORD *)a2;
  if ( v6 < v7 )
  {
    v7 = v6;
  }
  v15[2] = v7;
  v8 = *(_DWORD *)(a2 + 12);
  if ( v6 < v8 )
  {
    v8 = v6;
  }
  v15[3] = v8;
  v9 = CLinearInterpolationLayer::Create(v5, v15, a3, &v16);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0xF2Cu, 0LL);
  }
  else
  {
    v12 = CDrawingContext::PushLayer(this, 0LL, v16, 1, 0);
    v11 = v12;
    if ( v12 >= 0 )
    {
      return v11;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0xF32u, 0LL);
  }
  if ( v16 )
  {
    CLinearInterpolationLayer::`scalar deleting destructor'(v16, 1);
  }
  return v11;
}
