/*
 * XREFs of ??0DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     GreGetNearestColor
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ?vInit@DEVLOCKOBJ@@QEAAXXZ
 */

DEVLOCKOBJ *__fastcall DEVLOCKOBJ::DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  DLODCOBJ::DLODCOBJ((DEVLOCKOBJ *)((char *)this + 32));
  DEVLOCKOBJ::vInit(this);
  return this;
}
