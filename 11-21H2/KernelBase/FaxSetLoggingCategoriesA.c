/*
 * XREFs of FaxSetLoggingCategoriesA @ 0x180162D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetLoggingCategoriesA(HANDLE FaxHandle, const FAX_LOG_CATEGORYA *Categories, DWORD NumberCategories)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
