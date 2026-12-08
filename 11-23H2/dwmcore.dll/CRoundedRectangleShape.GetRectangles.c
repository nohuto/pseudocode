/*
 * XREFs of ?GetRectangles@CRoundedRectangleShape@@UEBA_NPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CRoundedRectangleShape::GetRectangles(_QWORD *a1, _OWORD *a2, int a3)
{
  __int128 v6; // xmm0
  char result; // al
  struct D2D_RECT_F v8; // [rsp+20h] [rbp-28h] BYREF

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 64LL))(a1, 0LL) || a3 != 1 )
  {
    return 0;
  }
  v6 = *(_OWORD *)CRoundedRectangleGeometryData::GetBaseRect(a1[2] + 16LL, &v8);
  result = 1;
  *a2 = v6;
  return result;
}
