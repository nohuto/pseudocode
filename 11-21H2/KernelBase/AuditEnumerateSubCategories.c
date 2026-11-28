/*
 * XREFs of AuditEnumerateSubCategories @ 0x180150DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditEnumerateSubCategories(
        const GUID *pAuditCategoryGuid,
        BOOLEAN bRetrieveAllSubCategories,
        GUID **ppAuditSubCategoriesArray,
        PULONG pdwCountReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
