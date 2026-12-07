/*
 * XREFs of ?MonitorCleanupAdditionalTiming@@YAXXZ
 * Callers:
 *     MonitorCleanupGlobal
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void MonitorCleanupAdditionalTiming(void)
{
  void *v0; // rcx

  while ( 1 )
  {
    v0 = qword_1C01421E0;
    if ( !qword_1C01421E0 )
    {
      break;
    }
    qword_1C01421E0 = *(void **)qword_1C01421E0;
    operator delete(v0);
  }
}
