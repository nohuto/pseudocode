/*
 * XREFs of wprintf @ 0x18014C7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014C618 @ 0x18014C618 (sub_18014C618.c)
 */

int wprintf(const wchar_t *const Format, ...)
{
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, Format);
  return sub_18014C618((HANDLE)0xFFFFFFF5LL, (wchar_t *)Format, va);
}
