/*
 * XREFs of ??_EPermissionsController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsController@@MEAA@XZ
 */

PermissionsController *__fastcall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  PermissionsController::~PermissionsController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
