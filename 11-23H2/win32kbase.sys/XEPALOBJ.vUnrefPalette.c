/*
 * XREFs of ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?EngDeletePaletteInternal@@YAHPEAVEPALOBJ@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 * Callees:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     HmgDecrementShareReferenceCountEx
 */

void __fastcall XEPALOBJ::vUnrefPalette(XEPALOBJ *this)
{
  if ( *(_QWORD *)this
    && ((*(_DWORD *)(*(_QWORD *)this + 24LL) & 0x5000000) == 0x1000000
     || !(unsigned int)XEPALOBJ::bDeletePalette(this, 0)) )
  {
    HmgDecrementShareReferenceCountEx(*(_QWORD *)this, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
