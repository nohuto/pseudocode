/*
 * XREFs of ??_GCFileSavePickerActivatedEventArgs@@UEAAPEAXI@Z @ 0x1802F99E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerActivatedEventArgs@@UEAA@XZ @ 0x1802F9328 (--1CFileSavePickerActivatedEventArgs@@UEAA@XZ.c)
 */

CFileSavePickerActivatedEventArgs *__fastcall CFileSavePickerActivatedEventArgs::`scalar deleting destructor'(
        CFileSavePickerActivatedEventArgs *this,
        char a2)
{
  CFileSavePickerActivatedEventArgs::~CFileSavePickerActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
