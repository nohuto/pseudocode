/*
 * XREFs of WdipSemLogInflightLimitExceededInformation
 * Callers:
 *     WdipSemReserveInstanceTableEntry
 * Callees:
 *     EtwEventEnabled
 *     memset
 *     WdipSemFastFree
 *     WdipSemSqmEnabled
 *     WdipSemUpdateFrequentScenarioTable
 *     WdipSemUpdateInflightScenarioTable
 *     WdipSemWriteInflightLimitExceededEvent
 */

__int64 __fastcall WdipSemLogInflightLimitExceededInformation(ULONGLONG a1, __int16 a2, const GUID *a3)
{
  unsigned int v6; // ebx
  int updated; // edi
  __int64 v8; // rsi
  __int64 v10[126]; // [rsp+20h] [rbp-418h] BYREF
  _SLIST_ENTRY *v11; // [rsp+440h] [rbp+8h] BYREF

  v6 = 0;
  v11 = 0LL;
  updated = 0;
  memset(v10, 0, sizeof(v10));
  if ( a1 && a3 )
  {
    if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX) || WdipSemSqmEnabled() )
    {
      v8 = WdipSemEnabledInstanceTable;
      if ( &WdipSemEnabledInstanceTable == (__int64 *)WdipSemEnabledInstanceTable )
      {
LABEL_14:
        updated = -1073741823;
      }
      else
      {
        while ( 1 )
        {
          updated = WdipSemUpdateInflightScenarioTable(
                      *(_QWORD **)(v8 + 32),
                      *(_WORD *)(*(_QWORD *)(v8 + 32) + 16LL),
                      v10,
                      (__int64)&v11);
          if ( updated < 0 )
          {
            break;
          }
          v8 = *(_QWORD *)v8;
          if ( &WdipSemEnabledInstanceTable == (__int64 *)v8 )
          {
            if ( !v11 )
            {
              goto LABEL_14;
            }
            if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX) )
            {
              WdipSemWriteInflightLimitExceededEvent(a1, a2, a3, v10);
            }
            if ( WdipSemSqmEnabled() )
            {
              WdipSemUpdateFrequentScenarioTable(v11);
            }
            break;
          }
        }
      }
    }
  }
  else
  {
    updated = -1073741811;
  }
  if ( LODWORD(v10[125]) )
  {
    do
    {
      WdipSemFastFree(5, (_SLIST_ENTRY *)v10[v6++]);
    }
    while ( v6 < LODWORD(v10[125]) );
  }
  return (unsigned int)updated;
}
