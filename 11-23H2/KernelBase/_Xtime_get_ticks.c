/*
 * XREFs of _Xtime_get_ticks @ 0x180089C40
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __cdecl Xtime_get_ticks()
{
  return MEMORY[0x7FFE0014] + (MEMORY[0x7FFE0014] & 0xFFFFFFFF00000000uLL) - 116444736000000000LL;
}
