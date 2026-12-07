/*
 * XREFs of ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z
 * Callers:
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::GraphicsPath::AddArc(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GdipAddPathArcI(*(_QWORD *)a1, a2);
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
