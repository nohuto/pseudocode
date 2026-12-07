/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECImageData@@GCA@EAAPEAXI@Z
 *     ?Release@CImageData@@UEAAKXZ
 * Callees:
 *     ??1CImageData@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
