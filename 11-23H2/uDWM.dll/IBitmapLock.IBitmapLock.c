/*
 * XREFs of ??0IBitmapLock@@QEAA@XZ
 * Callers:
 *     ??0CBitmap@@QEAA@XZ
 *     ??0CBitmapLock@@QEAA@XZ
 *     ??0CCompoundBitmapLock@@QEAA@PEAVCBitmapLock@@PEAVIBitmapUnlock@@@Z
 * Callees:
 *     ??0IUnknown@@QEAA@XZ
 */

IBitmapLock *__fastcall IBitmapLock::IBitmapLock(IBitmapLock *this)
{
  IUnknown::IUnknown((IUnknown *)this);
  *(_QWORD *)this = &IBitmapLock::`vftable';
  return this;
}
