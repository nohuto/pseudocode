/*
 * XREFs of ??0CBitmapLock@@QEAA@XZ
 * Callers:
 *     ?HrLock@CBitmap@@IEAAJIIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@_NPEAUIUnknown@@@Z
 * Callees:
 *     ??0CMILCOMBase@@QEAA@XZ
 *     ??0CMTALock@@QEAA@XZ
 *     ??0IBitmapLock@@QEAA@XZ
 *     ??0IWICBitmap@@QEAA@XZ
 */

CBitmapLock *__fastcall CBitmapLock::CBitmapLock(CBitmapLock *this)
{
  CMILCOMBase::CMILCOMBase(this);
  CMTALock::CMTALock((CBitmapLock *)((char *)this + 16));
  IBitmapLock::IBitmapLock((CBitmapLock *)((char *)this + 72));
  IWICBitmap::IWICBitmap((IWICBitmap *)this + 10);
  *(_QWORD *)this = &CBitmapLock::`vftable'{for `CMILCOMBase'};
  *((_QWORD *)this + 2) = &CBitmapLock::`vftable'{for `CMTALock'};
  *((_QWORD *)this + 9) = &CBitmapLock::`vftable'{for `IBitmapLock'};
  *((_QWORD *)this + 10) = &CBitmapLock::`vftable'{for `IWICBitmapLock'};
  *((_WORD *)this + 44) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  return this;
}
