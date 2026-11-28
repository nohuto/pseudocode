/*
 * XREFs of ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z @ 0x1805786F8
 * Callers:
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180578870 (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::GraphicsPath::AddArc(__int64 a1)
{
  __int64 result; // rax

  result = GdipAddPathArcI(*(_QWORD *)a1);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
