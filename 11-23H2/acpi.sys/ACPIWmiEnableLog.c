/*
 * XREFs of ACPIWmiEnableLog
 * Callers:
 *     ACPIDispatchWmiLog
 * Callees:
 *     WPP_RECORDER_SF_IdDD
 */

__int64 __fastcall ACPIWmiEnableLog(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]

  _InterlockedExchange(&ACPIWmiTraceEnable, 1);
  if ( (unsigned int)a2 >= 0x30 )
  {
    ACPIWmiLoggerHandle = *(_QWORD *)(a1 + 8);
    if ( ACPIWmiTraceGlobalEnable )
    {
      ACPIWmiTraceGlobalEnable = 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_IdDD(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v5, v6);
    }
  }
  return 0LL;
}
