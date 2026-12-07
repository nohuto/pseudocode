/*
 * XREFs of ??_GPrivilegedOperationsService@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPrivilegedOperationsService@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1PrivilegedOperationsService@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PrivilegedOperationsService *__fastcall PrivilegedOperationsService::`scalar deleting destructor'(
        PrivilegedOperationsService *this,
        char a2)
{
  PrivilegedOperationsService::~PrivilegedOperationsService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
