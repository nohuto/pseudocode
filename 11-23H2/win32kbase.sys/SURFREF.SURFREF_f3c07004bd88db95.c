/*
 * XREFs of ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 * Callers:
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     HmgIncrementShareReferenceCount
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, struct SURFACE *a2)
{
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)this);
  if ( a2 )
  {
    *((_QWORD *)this + 4) = a2;
    HmgIncrementShareReferenceCount(a2);
  }
  return this;
}
