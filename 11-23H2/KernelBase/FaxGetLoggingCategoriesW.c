/*
 * XREFs of FaxGetLoggingCategoriesW @ 0x18018F920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetLoggingCategoriesW(HANDLE FaxHandle, PFAX_LOG_CATEGORYW *Categories, LPDWORD NumberCategories)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
