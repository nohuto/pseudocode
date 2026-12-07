/*
 * XREFs of ??1DLODCOBJ@@QEAA@XZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     GreGetClipBox
 *     GreGetNearestColor
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall DLODCOBJ::~DLODCOBJ(DLODCOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    DLODCOBJ::vUnlock(this);
  }
  PopThreadGuardedObject((_QWORD *)this + 4);
}
