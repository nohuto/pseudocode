/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x1801F6140
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     vswprintf_s @ 0x18000FFF8 (vswprintf_s.c)
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
