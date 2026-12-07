/*
 * XREFs of ??_ECFilePickerController@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECFilePickerController@@ODA@EAAPEAXI@Z
 * Callees:
 *     ??1CFilePickerController@@MEAA@XZ
 */

CFilePickerController *__fastcall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
