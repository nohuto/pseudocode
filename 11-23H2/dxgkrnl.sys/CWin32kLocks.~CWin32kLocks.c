/*
 * XREFs of ??1CWin32kLocks@@QEAA@XZ
 * Callers:
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ?Unlock@CWin32kLocks@@QEAAXXZ
 *     ?vUnlock@DXGSTABLEVISRGNANDSPRITE@@QEAAXXZ
 */

void __fastcall CWin32kLocks::~CWin32kLocks(CWin32kLocks *this)
{
  CWin32kLocks::Unlock(this);
  DXGSTABLEVISRGNANDSPRITE::vUnlock((CWin32kLocks *)((char *)this + 32));
}
