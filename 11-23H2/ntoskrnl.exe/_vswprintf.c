/*
 * XREFs of _vswprintf
 * Callers:
 *     <none>
 * Callees:
 *     _vswprintf_l
 */

int __cdecl vswprintf(wchar_t *Dest, const wchar_t *Format, va_list Args)
{
  return vswprintf_l((char *)Dest, (wchar_t *)Format, 0LL, (unsigned __int16 *)Args);
}
