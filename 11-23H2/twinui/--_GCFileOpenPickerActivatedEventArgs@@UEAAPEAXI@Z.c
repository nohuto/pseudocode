/*
 * XREFs of ??_GCFileOpenPickerActivatedEventArgs@@UEAAPEAXI@Z @ 0x1802F9300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileOpenPickerActivatedEventArgs@@UEAA@XZ @ 0x1802F8C74 (--1CFileOpenPickerActivatedEventArgs@@UEAA@XZ.c)
 */

CFileOpenPickerActivatedEventArgs *__fastcall CFileOpenPickerActivatedEventArgs::`scalar deleting destructor'(
        CFileOpenPickerActivatedEventArgs *this,
        char a2)
{
  CFileOpenPickerActivatedEventArgs::~CFileOpenPickerActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
