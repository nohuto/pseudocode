/*
 * XREFs of wcscat_s
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcscat_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscat_s((__int64)Destination, SizeInWords, (__int64)Source);
}
