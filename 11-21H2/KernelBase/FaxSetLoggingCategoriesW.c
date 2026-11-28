/*
 * XREFs of FaxSetLoggingCategoriesW @ 0x180162D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetLoggingCategoriesW(HANDLE FaxHandle, const FAX_LOG_CATEGORYW *Categories, DWORD NumberCategories)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
