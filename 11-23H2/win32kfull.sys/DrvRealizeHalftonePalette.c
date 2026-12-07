/*
 * XREFs of ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 * Callers:
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?LoadElement@MULTIBRUSH@@QEAAXPEAU_DISPSURF@@PEAVSURFACE@@@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 *     DrvRealizeHalftonePaletteWrap
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     GreCreateCompatibleHalftonePalette
 *     GreRealizePalette
 */

struct PALETTE *__fastcall DrvRealizeHalftonePalette(Gre::Base *a1, int a2)
{
  int v4; // ebp
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 DisplayDC; // rdi
  __int64 CompatibleHalftonePalette; // rax
  __int64 *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-98h] BYREF
  __int64 v15; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v16[96]; // [rsp+30h] [rbp-88h] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  v15 = *((_QWORD *)v5 + 17);
  GreAcquireSemaphore(v15);
  v6 = *((_QWORD *)a1 + 223);
  if ( !a2 && v6 )
  {
    goto LABEL_12;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v16);
  DisplayDC = GreCreateDisplayDC((__int64)a1, 0LL, 0LL);
  if ( DisplayDC )
  {
    if ( !v6 )
    {
      CompatibleHalftonePalette = GreCreateCompatibleHalftonePalette(v7, 10);
      EPALOBJ::EPALOBJ((EPALOBJ *)&v14, CompatibleHalftonePalette);
      if ( v14 )
      {
        *((_QWORD *)a1 + 223) = v14;
        DEC_SHARE_REF_CNT();
      }
    }
    v10 = (__int64 *)*((_QWORD *)a1 + 223);
    if ( v10 )
    {
      v11 = GreSelectPalette(DisplayDC, *v10, 1LL);
      if ( v11 )
      {
        v14 = *((_QWORD *)a1 + 223);
        XEPALOBJ::vMakeNoXlate((__int64)&v14);
        GreRealizePalette(DisplayDC);
        GreSelectPalette(DisplayDC, v11, 0LL);
        v4 = 1;
      }
    }
    GrepDeleteDC(DisplayDC, 0x400000LL);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v16);
  if ( v4 )
  {
LABEL_12:
    v12 = *((_QWORD *)a1 + 223);
  }
  else
  {
    v12 = *((_QWORD *)v5 + 750);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v15);
  return (struct PALETTE *)v12;
}
