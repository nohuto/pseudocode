/*
 * XREFs of ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 * Callers:
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 * Callees:
 *     <none>
 */

void __fastcall DWMALTSPRITEREF::AltLockSpriteObj(DWMALTSPRITEREF *this, __int64 a2)
{
  __int64 v4; // rdx

  Gre::Base::Globals(this);
  if ( a2 )
  {
    LOBYTE(v4) = 15;
    *(_QWORD *)this = HmgShareLockCheck(a2, v4);
  }
}
