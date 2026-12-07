/*
 * XREFs of ??1EXLATEOBJ@@QEAA@XZ
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     EngHTBlt
 *     NtGdiAlphaBlend
 * Callees:
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 */

void __fastcall EXLATEOBJ::~EXLATEOBJ(Gre::Base **this)
{
  EXLATEOBJ::vAltUnlock(this);
}
