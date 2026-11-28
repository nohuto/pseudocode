/*
 * XREFs of EnableFlushTimer @ 0x180007640
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x180005CB4 (InsertEventEntryInLookUpTable.c)
 *     FlushTimerCallbackUserMode @ 0x1806567B0 (FlushTimerCallbackUserMode.c)
 * Callees:
 *     <none>
 */

void __fastcall EnableFlushTimer(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME v2; // rdx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (_FILETIME)(-10000LL * a2);
    if ( !dword_180828220 )
    {
      pftDueTime = v2;
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}
