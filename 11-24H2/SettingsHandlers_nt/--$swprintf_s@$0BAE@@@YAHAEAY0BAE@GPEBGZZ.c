/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x180278BA0
 * Callers:
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x180279BB4 (_anonymous_namespace_--MakeExceptionForShuttingDownSpeechReco.c)
 * Callees:
 *     vswprintf_s @ 0x1801E6A60 (vswprintf_s.c)
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
