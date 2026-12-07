/*
 * XREFs of ??_GContentManagementService@ContentManagement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContentManagementService@ContentManagement@@UEAA@XZ
 */

ContentManagement::ContentManagementService *__fastcall ContentManagement::ContentManagementService::`scalar deleting destructor'(
        ContentManagement::ContentManagementService *this,
        char a2)
{
  ContentManagement::ContentManagementService::~ContentManagementService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
