/*
 * XREFs of ?NotifyRenderedRect@CDDARenderTarget@@IEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDDARenderTarget::NotifyRenderedRect(__int64 a1, struct MilRectF *a2)
{
  __int64 result; // rax
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+20h] [rbp-38h] BYREF
  int v5[4]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)(a1 + 248), a2, (float *)&v4);
  PixelAlign(v5, &v4);
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 160) + 16LL))(*(_QWORD *)(a1 + 160), v5);
  *(_BYTE *)(a1 + 2080) = 1;
  return result;
}
