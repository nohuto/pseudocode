/*
 * XREFs of FlushTimerCallbackUserMode @ 0x1806567B0
 * Callers:
 *     <none>
 * Callees:
 *     EnableFlushTimer @ 0x180007640 (EnableFlushTimer.c)
 *     LookUpTableFlushComplete @ 0x1800C6CE4 (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x1801DDD6E (LookUpTableFlushPartial.c)
 */

void __fastcall FlushTimerCallbackUserMode(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  if ( *(_BYTE *)(a2 + 356) )
  {
    *(_BYTE *)(a2 + 356) = 0;
    LookUpTableFlushComplete(a2);
  }
  else
  {
    LookUpTableFlushPartial(a2);
  }
  if ( *(_DWORD *)(a2 + 256) )
    EnableFlushTimer(*(_TP_TIMER **)(a2 + 344), *(_DWORD *)(a2 + 352));
}
