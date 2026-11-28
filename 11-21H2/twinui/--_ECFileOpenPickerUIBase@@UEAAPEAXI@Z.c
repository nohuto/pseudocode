/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1803030DC
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z @ 0x1800D1490 (--_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803029E0 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

CFileOpenPickerUIBase *__fastcall CFileOpenPickerUIBase::`vector deleting destructor'(
        CFileOpenPickerUIBase *this,
        char a2)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
