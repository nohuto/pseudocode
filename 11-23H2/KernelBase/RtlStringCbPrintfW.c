/*
 * XREFs of RtlStringCbPrintfW @ 0x18006C6FC
 * Callers:
 *     ConsoleAllocate @ 0x18006C400 (ConsoleAllocate.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x18003FDE8 (RtlStringVPrintfWorkerW.c)
 */

__int64 RtlStringCbPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rdx
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  if ( (unsigned __int64)(v3 - 1) <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(a1, v3, (__int64)a3, a3, va);
  result = 3221225485LL;
  if ( v3 )
    *a1 = 0;
  return result;
}
