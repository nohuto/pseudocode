/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800E0150
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x180185F6D (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155524 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
