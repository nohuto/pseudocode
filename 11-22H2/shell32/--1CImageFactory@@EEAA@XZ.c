/*
 * XREFs of ??1CImageFactory@@EEAA@XZ @ 0x1803BCA60
 * Callers:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1803BCBC0 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x1806509E4 (--1CGraphicsInit@@QEAA@XZ.c)
 */

void __fastcall CImageFactory::~CImageFactory(CImageFactory *this)
{
  *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
  *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
  LocalFree(*((HLOCAL *)this + 3));
}
