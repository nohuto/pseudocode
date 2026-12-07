/*
 * XREFs of ??_GCFileOpenPickerActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileOpenPickerActivatedEventArgs@@UEAA@XZ
 */

CFileOpenPickerActivatedEventArgs *__fastcall CFileOpenPickerActivatedEventArgs::`scalar deleting destructor'(
        CFileOpenPickerActivatedEventArgs *this,
        char a2)
{
  CFileOpenPickerActivatedEventArgs::~CFileOpenPickerActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
