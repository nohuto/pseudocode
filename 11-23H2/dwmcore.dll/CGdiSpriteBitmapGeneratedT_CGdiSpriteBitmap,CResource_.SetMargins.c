/*
 * XREFs of ?SetMargins@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJU_MARGINS@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnMarginsChanged@CGdiSpriteBitmap@@QEAAXXZ
 */

__int64 __fastcall CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::SetMargins(
        CGdiSpriteBitmap *a1,
        __int128 *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  __int128 v5; // [rsp+30h] [rbp-18h]

  v2 = 0;
  v5 = *a2;
  if ( (int)*a2 < 0 || SDWORD1(v5) < 0 || SDWORD2(v5) < 0 || v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)a1, 0LL, 0, 0x88980403, 0x114u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, 0x88980403, 0x1FDu, 0LL);
    return (unsigned int)-2003303421;
  }
  else
  {
    *((_OWORD *)a1 + 5) = *a2;
    CGdiSpriteBitmap::OnMarginsChanged(a1);
  }
  return v2;
}
