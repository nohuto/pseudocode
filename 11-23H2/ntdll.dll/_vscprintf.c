/*
 * XREFs of _vscprintf
 * Callers:
 *     <none>
 * Callees:
 *     _vscprintf_helper
 */

int __cdecl vscprintf(const char *const Format, va_list ArgList)
{
  return vscprintf_helper((__int64 (__fastcall *)(__int64 *))output_l, (__int64)Format);
}
