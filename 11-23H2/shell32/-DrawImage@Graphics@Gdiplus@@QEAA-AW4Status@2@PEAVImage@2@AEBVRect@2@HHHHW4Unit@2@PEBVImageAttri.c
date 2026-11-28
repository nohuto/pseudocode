/*
 * XREFs of ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x1803BD0A4
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BCE60 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     DrawPie @ 0x1805782D0 (DrawPie.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::DrawImage(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 result; // rax

  if ( a2 )
    a2 = *(_QWORD *)(a2 + 8);
  result = GdipDrawImageRectRectI(*(_QWORD *)a1, a2, *a3, a3[1], a3[2], a3[3], a4, a5, a6, a7, 2, 0LL, a10, a11);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
