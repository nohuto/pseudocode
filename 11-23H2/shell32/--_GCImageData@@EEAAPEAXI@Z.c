/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z @ 0x1803BC364
 * Callers:
 *     ??_ECImageData@@GCA@EAAPEAXI@Z @ 0x180172020 (--_ECImageData@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x1803BDDD0 (-Release@CImageData@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC10C (--1CImageData@@EEAA@XZ.c)
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
