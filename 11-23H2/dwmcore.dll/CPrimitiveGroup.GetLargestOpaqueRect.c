/*
 * XREFs of ?GetLargestOpaqueRect@CPrimitiveGroup@@AEBA_NPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CPrimitiveGroup@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

bool __fastcall CPrimitiveGroup::GetLargestOpaqueRect(__int64 a1, __int64 a2)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 472) )
  {
    if ( a2 )
    {
      *(_DWORD *)a2 = *(_DWORD *)(a1 + 524);
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 528);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 532);
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 536);
      return !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)a2);
    }
  }
  return result;
}
