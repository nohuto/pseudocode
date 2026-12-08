/*
 * XREFs of ?GetRailWindowDeviceBounds@CRemoteAppRenderTarget@@IEBA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?RailMultimonRenderAndPresent@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     __security_check_cookie
 */

int *__fastcall CRemoteAppRenderTarget::GetRailWindowDeviceBounds(__int64 a1, int *a2, CMILMatrix *a3)
{
  __int64 i; // rdx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+20h] [rbp-38h] BYREF
  float v7[4]; // [rsp+30h] [rbp-28h] BYREF

  for ( i = 0LL; i < 4; ++i )
  {
    v7[i] = (float)*(int *)(a1 + 4 * i + 264);
  }
  v6 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>(a3, (struct MilRectF *)v7, (float *)&v6);
  PixelAlign(a2, &v6);
  return a2;
}
