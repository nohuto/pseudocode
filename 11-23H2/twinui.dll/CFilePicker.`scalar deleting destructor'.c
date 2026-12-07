/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ
 */

LPVOID *__fastcall CFilePicker::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
