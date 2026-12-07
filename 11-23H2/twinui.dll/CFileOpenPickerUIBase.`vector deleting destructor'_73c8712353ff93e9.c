/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ
 */

CFileOpenPickerUIBase *__fastcall CFileOpenPickerUIBase::`vector deleting destructor'(
        CFileOpenPickerUIBase *this,
        char a2)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
