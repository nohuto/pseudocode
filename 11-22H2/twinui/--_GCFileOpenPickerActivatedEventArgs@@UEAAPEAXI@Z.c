/*
 * XREFs of ??_GCFileOpenPickerActivatedEventArgs@@UEAAPEAXI@Z @ 0x1802F9870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileOpenPickerActivatedEventArgs@@UEAA@XZ @ 0x1802F91E4 (--1CFileOpenPickerActivatedEventArgs@@UEAA@XZ.c)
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
