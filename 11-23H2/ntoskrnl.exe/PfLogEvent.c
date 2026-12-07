/*
 * XREFs of PfLogEvent
 * Callers:
 *     PfFileInfoNotify
 *     PfHardFaultLog
 *     PfLogFileDataAccess
 *     PfLogForegroundProcess
 *     PfpLogApplicationEvent
 *     PfpLogEventRequest
 *     PfpLogScenarioEvent
 *     PfPowerActionNotify
 *     PfpPowerActionStartScenarioTracing
 *     PfpRpLogDeprioEvent
 * Callees:
 *     memmove
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 */

__int64 __fastcall PfLogEvent(int a1, int a2, const void *a3, unsigned int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // edi
  unsigned __int64 *v11; // rdx
  __int64 v12; // rdx
  PSLIST_ENTRY ListEntry; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v15; // [rsp+28h] [rbp-20h] BYREF

  ListEntry = 0LL;
  v15 = 0LL;
  v8 = (a4 + 31) & 0xFFFFFFF0;
  v10 = PfFbLogEntryReserve(&stru_140C65360, &ListEntry, &v15, v8);
  if ( v10 < 0 )
  {
    _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65510 + 1, 1u);
    if ( ListEntry )
    {
      PfFbLogEntryComplete(ListEntry, v9, 0LL);
    }
  }
  else
  {
    v11 = v15;
    *v15 = *v15 & 0xFFFFFFFFFFFFF003uLL | ((v8 & 0x3FF0 | 0x8000CuLL) >> 2);
    *((_DWORD *)v11 + 2) = a2;
    *v11 ^= (*(_DWORD *)v11 ^ (a1 << 12)) & 0x1F000;
    memmove(v11 + 2, a3, a4);
    PfFbLogEntryComplete(ListEntry, v12, v8);
    return 0;
  }
  return (unsigned int)v10;
}
