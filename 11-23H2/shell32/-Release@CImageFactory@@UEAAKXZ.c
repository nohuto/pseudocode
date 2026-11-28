/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x1803BDE10
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x1803BFB50 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1803BC3A0 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1);
  return v1;
}
