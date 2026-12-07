/*
 * XREFs of ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z
 * Callers:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Gdiplus::LinearGradientBrush::LinearGradientBrush(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int LineBrushFromRectI; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9[5]; // [rsp+30h] [rbp-28h] BYREF

  v9[0] = 0LL;
  *(_QWORD *)a1 = &Gdiplus::LinearGradientBrush::`vftable';
  *(_DWORD *)(a1 + 16) = 6;
  LODWORD(v8) = 0;
  LineBrushFromRectI = GdipCreateLineBrushFromRectI(a2, *a3, *a4, 0LL, v8, (__int64)v9, v9[0], v9[1]);
  v6 = v9[0];
  *(_DWORD *)(a1 + 16) = LineBrushFromRectI;
  result = a1;
  *(_QWORD *)(a1 + 8) = v6;
  return result;
}
