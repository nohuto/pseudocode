/*
 * XREFs of ?GetUnoptimizedBounds@CDirtyRegion@@IEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 */

float *__fastcall CDirtyRegion::GetUnoptimizedBounds(__int64 a1, _EVENT_DATA_DESCRIPTOR *a2)
{
  _EVENT_DATA_DESCRIPTOR *v2; // r10
  _EVENT_DATA_DESCRIPTOR *v3; // rdx
  __int64 v4; // r11
  _EVENT_DATA_DESCRIPTOR *v5; // rdx

  v2 = a2;
  a2->Ptr = 0LL;
  *(_QWORD *)&a2->Size = 0LL;
  if ( *(_BYTE *)(a1 + 4420) )
  {
    *a2 = (_EVENT_DATA_DESCRIPTOR)TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
  }
  else
  {
    v3 = (_EVENT_DATA_DESCRIPTOR *)(a1 + 1568);
    v4 = a1 + 1696;
    while ( v3 != (_EVENT_DATA_DESCRIPTOR *)v4 )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(v2, v3);
      v3 = v5 + 1;
    }
  }
  return (float *)v2;
}
