/*
 * XREFs of ??0CMILCOMBase@@QEAA@XZ
 * Callers:
 *     ??0CBitmap@@QEAA@XZ
 *     ??0CBitmapLock@@QEAA@XZ
 *     ??0CCompoundBitmapLock@@QEAA@PEAVCBitmapLock@@PEAVIBitmapUnlock@@@Z
 * Callees:
 *     ??0IUnknown@@QEAA@XZ
 */

CMILCOMBase *__fastcall CMILCOMBase::CMILCOMBase(CMILCOMBase *this)
{
  IUnknown::IUnknown((IUnknown *)this);
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CMILCOMBase::`vftable';
  return this;
}
