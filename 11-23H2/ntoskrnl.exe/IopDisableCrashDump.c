/*
 * XREFs of IopDisableCrashDump
 * Callers:
 *     IoConfigureCrashDump
 * Callees:
 *     _guard_dispatch_icall
 *     IopDumpTraceCrashDumpDisabled
 *     IopDumpTraceDisableCrashDumpFailure
 */

__int64 IopDisableCrashDump()
{
  unsigned int v0; // ebx
  int v1; // eax

  v0 = 0;
  if ( CrashdmpImageEntry && qword_140C6AD28 && CrashdmpInitialized )
  {
    v1 = qword_140C6AD28();
    v0 = v1;
    if ( v1 >= 0 )
    {
      CrashdmpDumpBlock = 0LL;
      CrashdmpInitialized = 0;
      IopDumpTraceCrashDumpDisabled();
    }
    else
    {
      IopDumpTraceDisableCrashDumpFailure(v1);
    }
  }
  return v0;
}
