/*
 * XREFs of IoInitializeDumpStack
 * Callers:
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall
 *     IopDumpTraceInitializeDumpStackFailure
 */

__int64 __fastcall IoInitializeDumpStack(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = -1073741823;
  if ( CrashdmpImageEntry )
  {
    if ( qword_140C6AD18 )
    {
      v2 = qword_140C6AD18(a1, 0LL);
      v1 = v2;
      if ( v2 < 0 )
      {
        IopDumpTraceInitializeDumpStackFailure(v2);
      }
    }
  }
  return v1;
}
