/*
 * XREFs of hwprintf @ 0x18014C5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014C618 @ 0x18014C618 (sub_18014C618.c)
 */

__int64 hwprintf(void *a1, wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_18014C618(a1, a2, va);
}
