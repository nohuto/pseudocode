/*
 * XREFs of ??1DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     GreIntersectVisRect
 * Callees:
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 */

void __fastcall DEVLOCKOBJ::~DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  DEVLOCKOBJ::vDestructor(this);
  DLODCOBJ::~DLODCOBJ((DEVLOCKOBJ *)((char *)this + 32));
}
