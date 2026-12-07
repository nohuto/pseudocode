/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, char a2)
{
  CPickerController::~CPickerController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
