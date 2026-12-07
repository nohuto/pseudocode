/*
 * XREFs of GreCreateDIBitmapReal
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?GreIcmSetBrushBitmap@@YAHPEAUHDC__@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     GreCreateDIBBrush
 *     RecolorDeskPattern
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 */

__int64 __fastcall GreCreateDIBitmapReal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        _QWORD *a13)
{
  _QWORD v14[3]; // [rsp+60h] [rbp-28h] BYREF
  __int16 v15; // [rsp+78h] [rbp-10h]

  v14[2] = 0LL;
  v14[1] = a7;
  v14[0] = a3;
  v15 = 0;
  return GreCreateDIBitmapReal(a1, a2, (__int64)v14, a4, a5, a6, a8, a9, a10, a11, a12, a13);
}
