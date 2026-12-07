/*
 * XREFs of ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 * Callers:
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 * Callees:
 *     ?vSpPIDUnlockSpriteArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@PEAX@Z
 */

void __fastcall PIDLOCKSPRITEAREA::vUnlock(PIDLOCKSPRITEAREA *this)
{
  struct _SPRITESTATE *v2; // rcx

  v2 = *(struct _SPRITESTATE **)this;
  if ( v2 && *((_DWORD *)this + 2) != *((_DWORD *)this + 4) && *((_DWORD *)this + 3) != *((_DWORD *)this + 5) )
  {
    vSpPIDUnlockSpriteArea(v2, (struct _RECTL *)((char *)this + 8), (__int64)this);
  }
  *(_QWORD *)this = 0LL;
}
