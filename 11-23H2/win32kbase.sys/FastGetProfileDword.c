/*
 * XREFs of FastGetProfileDword
 * Callers:
 *     W32kEtwEnableCallback
 * Callees:
 *     FastGetProfileDwordEx
 */

int __fastcall FastGetProfileDword(const UNICODE_STRING *a1, unsigned int a2, const WCHAR *a3, int a4, _DWORD *a5)
{
  return FastGetProfileDwordEx(a1, a2, a3, a4, 0, a5, 0LL);
}
