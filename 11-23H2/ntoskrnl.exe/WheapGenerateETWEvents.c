/*
 * XREFs of WheapGenerateETWEvents
 * Callers:
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WheaReportHwError
 * Callees:
 *     WheaIsCriticalState
 *     WheapCompressErrorRecord
 *     WheapGenerateETWErrorRecord
 *     WheapGenerateETWErrorRecordLarge
 */

BOOLEAN __fastcall WheapGenerateETWEvents(__int64 a1)
{
  BOOLEAN result; // al

  result = WheaIsCriticalState();
  if ( !result && (*(_DWORD *)(a1 + 104) & 0x100) == 0 )
  {
    WheapCompressErrorRecord(3, a1);
    if ( *(_DWORD *)(a1 + 20) <= 0xEFFBu )
    {
      return WheapGenerateETWErrorRecord(a1);
    }
    else
    {
      return WheapGenerateETWErrorRecordLarge(a1);
    }
  }
  return result;
}
