/*
 * XREFs of ?PulseEndpoint@CSpatialCrossProcessServerInputEndpoint@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@PingPongState@@AEBA?AW4State@1@XZ
 *     ?SignalCompletionEvent@CSpatialCrossProcessServerEndpoint@@AEAA_NXZ
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

void __fastcall CSpatialCrossProcessServerInputEndpoint::PulseEndpoint(
        CSpatialCrossProcessServerInputEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CSpatialCrossProcessServerEndpoint *v4; // rbx
  __int64 v5; // rdx

  if ( *((_BYTE *)this - 1344) )
  {
    v4 = (CSpatialCrossProcessServerInputEndpoint *)((char *)this - 1440);
    if ( `PingPongState::GetEmptyBufferCount'::`2'::emptyBufferCount_[(unsigned int)PingPongState::GetState((__int64)this - 864)] )
    {
      *((_BYTE *)v4 + 1344) = CSpatialCrossProcessServerEndpoint::SignalCompletionEvent(v4, v5);
    }
  }
  else
  {
    SpatialCPTraceLoggingErrorHelper("CSpatialCrossProcessServerInputEndpoint::PulseEndpoint", 398, 2289827859LL, a4);
  }
}
