/*
 * XREFs of ??_ECImmersiveShellHookService@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellHookService@@EEAA@XZ
 */

CImmersiveShellHookService *__fastcall CImmersiveShellHookService::`vector deleting destructor'(
        CImmersiveShellHookService *this,
        char a2)
{
  CImmersiveShellHookService::~CImmersiveShellHookService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
