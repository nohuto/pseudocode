/*
 * XREFs of _GetLocaleHandleByType
 * Callers:
 *     _Tolower
 *     _Toupper
 *     _Towlower
 *     _Towupper
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleByType(unsigned int *a1)
{
  return *a1;
}
