/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1802F98FC
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z @ 0x1800ECFA0 (--_ECFileOpenPickerUIBase@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1802F9250 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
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
