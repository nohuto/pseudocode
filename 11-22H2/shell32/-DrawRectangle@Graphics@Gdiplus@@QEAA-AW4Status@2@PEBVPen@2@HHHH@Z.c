/*
 * XREFs of ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z @ 0x18063F988
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180640044 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::DrawRectangle(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = GdipDrawRectangleI(*(_QWORD *)a1, *a2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
