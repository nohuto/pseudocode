/*
 * XREFs of ??_EPermissionsUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsUI@@UEAA@XZ
 */

PermissionsUI *__fastcall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  PermissionsUI::~PermissionsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
