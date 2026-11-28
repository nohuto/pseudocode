/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x180105970
 * Callers:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18010567E (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 * Callees:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1802133EC (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall DCompThumbnailFrame::SetSize(_QWORD *a1, __int64 a2, char *a3)
{
  signed __int64 v3; // r9
  __int64 v4; // rdx

  *(_QWORD *)((char *)a1 + 12) = a2;
  v3 = (char *)a1 - a3;
  v4 = 2LL;
  do
  {
    *(_QWORD *)&a3[v3 + 24] = *(_QWORD *)a3;
    a3 += 8;
    --v4;
  }
  while ( v4 );
  if ( a1[8] )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)a1);
}
