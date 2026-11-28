/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z @ 0x1803BCB84
 * Callers:
 *     ??_ECImageData@@GCA@EAAPEAXI@Z @ 0x180171AD0 (--_ECImageData@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x1803BE5F0 (-Release@CImageData@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC92C (--1CImageData@@EEAA@XZ.c)
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
