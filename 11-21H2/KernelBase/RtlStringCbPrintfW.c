/*
 * XREFs of RtlStringCbPrintfW @ 0x180030408
 * Callers:
 *     ConsoleAllocate @ 0x180030930 (ConsoleAllocate.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x180030448 (RtlStringVPrintfWorkerW.c)
 */

__int64 RtlStringCbPrintfW(_WORD *a1, unsigned __int64 a2, __int64 a3, ...)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(a1, v3, a3, a3, (__int64 *)va);
  result = 3221225485LL;
  if ( v3 )
    *a1 = 0;
  return result;
}
