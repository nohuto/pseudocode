/*
 * XREFs of ??_GCFileOpenPickerActivatedEventArgs@@UEAAPEAXI@Z @ 0x180303050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileOpenPickerActivatedEventArgs@@UEAA@XZ @ 0x180302974 (--1CFileOpenPickerActivatedEventArgs@@UEAA@XZ.c)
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
