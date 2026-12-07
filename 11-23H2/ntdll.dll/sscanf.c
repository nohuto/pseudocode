/*
 * XREFs of sscanf
 * Callers:
 *     <none>
 * Callees:
 *     vscan_fn
 */

int sscanf(const char *const Buffer, const char *const Format, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, Format);
  return vscan_fn(
           (__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))input_l,
           (__int64)Buffer,
           (__int64)Format,
           0LL,
           (__int64)va);
}
