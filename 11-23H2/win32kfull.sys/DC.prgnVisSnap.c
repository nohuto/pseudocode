/*
 * XREFs of ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     GreExtSelectClipRgnInternal
 *     GreGetAppClipBox
 *     GreGradientFill
 *     NtGdiAlphaBlend
 *     NtGdiOffsetClipRgn
 * Callees:
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 */

struct REGION *__fastcall DC::prgnVisSnap(DC *this)
{
  DC *v1; // r8
  struct REGION *result; // rax
  bool v3; // zf
  struct REGION *v4; // r9

  v1 = this;
  if ( !*((_QWORD *)this + 145) )
  {
    return (struct REGION *)*((_QWORD *)v1 + 143);
  }
  if ( (*((_DWORD *)this + 10) & 2) == 0 )
  {
    return (struct REGION *)*((_QWORD *)v1 + 143);
  }
  v3 = (unsigned int)DC::bDpiScaledSurface(this) == 0;
  result = v4;
  if ( v3 )
  {
    return (struct REGION *)*((_QWORD *)v1 + 143);
  }
  return result;
}
