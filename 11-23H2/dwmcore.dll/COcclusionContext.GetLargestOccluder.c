/*
 * XREFs of ?GetLargestOccluder@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NHPEAV2@@Z
 * Callers:
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 * Callees:
 *     ?DeviceRectToPageInPixelsRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetLargestOccluder@CArrayBasedCoverageSet@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@HPEAV2@@Z
 *     ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     __security_check_cookie
 */

bool __fastcall COcclusionContext::GetLargestOccluder(__int64 a1, struct MilRectF *a2, char a3, int a4, float *a5)
{
  _BYTE *v5; // rbx
  bool LargestOccluder; // bp
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = (_BYTE *)(a1 + 1204);
  v11 = 0LL;
  if ( a3 || !*v5 )
  {
    v11 = *(_OWORD *)a2;
  }
  else
  {
    COcclusionContext::PageInPixelsRectToDeviceRect(a1, a2, (float *)&v11);
  }
  v12 = 0LL;
  LargestOccluder = CArrayBasedCoverageSet::GetLargestOccluder(a1 + 448, (__int64)&v11, a4, (__int64)&v12);
  if ( LargestOccluder )
  {
    if ( a3 || !*v5 )
    {
      *(_OWORD *)a5 = v12;
    }
    else
    {
      COcclusionContext::DeviceRectToPageInPixelsRect(a1, (struct MilRectF *)&v12, a5);
    }
  }
  return LargestOccluder;
}
