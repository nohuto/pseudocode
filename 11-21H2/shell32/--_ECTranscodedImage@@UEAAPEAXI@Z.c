/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800EDCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800704A0 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x5C8uLL);
  return this;
}
