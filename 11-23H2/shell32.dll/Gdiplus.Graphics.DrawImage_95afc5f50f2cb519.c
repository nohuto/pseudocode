/*
 * XREFs of ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 *     DrawPie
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
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h]

  if ( a2 )
  {
    a2 = *(_QWORD *)(a2 + 8);
  }
  LODWORD(v19) = 2;
  LODWORD(v18) = a7;
  LODWORD(v17) = a6;
  LODWORD(v16) = a5;
  LODWORD(v15) = a4;
  LODWORD(v14) = a3[3];
  LODWORD(v13) = a3[2];
  result = GdipDrawImageRectRectI(*(_QWORD *)a1, a2, *a3, a3[1], v13, v14, v15, v16, v17, v18, v19, 0LL, a10, a11);
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
