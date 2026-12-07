/*
 * XREFs of _vscwprintf
 * Callers:
 *     <none>
 * Callees:
 *     _vscwprintf_helper
 */

int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  return vscwprintf_helper((__int64 (__fastcall *)(__int64 *))woutput_l, (__int64)Format);
}
