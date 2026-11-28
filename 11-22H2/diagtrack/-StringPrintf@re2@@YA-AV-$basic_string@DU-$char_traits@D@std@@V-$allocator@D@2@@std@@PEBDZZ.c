/*
 * XREFs of ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1803435D8
 * Callers:
 *     re2::AppendCCChar @ 0x1802DB5A0 (re2--AppendCCChar.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1802DB810 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     re2::StringAppendV @ 0x1803434F0 (re2--StringAppendV.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *re2::StringPrintf(_QWORD *a1, char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  re2::StringAppendV(a1, a2, va);
  return a1;
}
