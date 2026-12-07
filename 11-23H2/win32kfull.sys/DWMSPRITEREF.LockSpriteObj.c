/*
 * XREFs of ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 * Callers:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHSPRITE__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ?Attach@DWMSPRITEREF@@QEAAXPEAUHSPRITE__@@@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?vSpDwmMigrateSpriteLSurfReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@1@Z
 *     ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 *     CheckAndProcessSurfaceComplete
 * Callees:
 *     <none>
 */

void __fastcall DWMSPRITEREF::LockSpriteObj(DWMSPRITEREF *this, __int64 a2)
{
  __int64 v4; // rdx

  Gre::Base::Globals(this);
  if ( a2 )
  {
    LOBYTE(v4) = 15;
    *((_QWORD *)this + 4) = HmgLock(a2, v4);
  }
}
