/*
 * XREFs of ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x1801D3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1801D31C0 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::Release(CThumbnailAdornerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CThumbnailAdornerFactory::`vector deleting destructor'(this, 1);
  return v1;
}
