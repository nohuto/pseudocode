/*
 * XREFs of ??_GCWindowsPolicyManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsPolicyManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWindowsPolicyManager *__fastcall CWindowsPolicyManager::`scalar deleting destructor'(
        CWindowsPolicyManager *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CWindowsPolicyManager::~CWindowsPolicyManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
