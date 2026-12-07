/*
 * XREFs of ??1DXGBLACKBOX@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall DXGBLACKBOX::~DXGBLACKBOX(void **this)
{
  operator delete(this[7]);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGFASTMUTEX *)(this + 1));
}
