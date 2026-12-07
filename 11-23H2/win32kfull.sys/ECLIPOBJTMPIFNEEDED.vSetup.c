/*
 * XREFs of ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpWriteToExMirror@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpWriteToScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ECLIPOBJTMPIFNEEDED::vSetup(
        ECLIPOBJTMPIFNEEDED *this,
        int a2,
        struct REGION *a3,
        struct ERECTL *a4,
        unsigned int a5)
{
  ECLIPOBJTMPIFNEEDED *v6; // rbx
  struct REGION *v7; // rdx
  struct REGION *v8; // [rsp+30h] [rbp+8h] BYREF
  struct REGION *v9; // [rsp+40h] [rbp+18h] BYREF

  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 4) = 0;
  v6 = this;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = 0;
  v9 = a3;
  if ( a3 )
  {
    *((_DWORD *)this + 38) = a2;
    if ( !a2 )
    {
      v7 = a3;
      goto LABEL_7;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v8);
    if ( v8 && (unsigned int)RGNOBJ::bCopy((__int64)&v8, (__int64)&v9) )
    {
      v7 = v8;
      this = v6;
LABEL_7:
      XCLIPOBJ::vSetup((__int64)this, (__int64)v7, (__int64)a4, a5);
    }
  }
}
