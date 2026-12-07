/*
 * XREFs of ?GetObjectsAvailableForProcessing@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI0@Z
 * Callers:
 *     ?GetInputDataPointer@CSpatialCrossProcessServerInputEndpoint@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     ?GetPingPongReadIndex@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ValidateBlockDescriptors@CSpatialCrossProcessBaseEndpoint@@AEAAJXZ
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint::GetObjectsAvailableForProcessing(
        SpatialBlock **this,
        unsigned int *a2,
        unsigned int *a3)
{
  int Index; // ebx
  __int64 v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // eax

  *a3 = 0;
  *a2 = 0;
  Index = CSpatialCrossProcessBaseEndpoint::ValidateBlockDescriptors(this);
  if ( Index < 0
    || (Index = CSpatialCrossProcessBaseEndpoint::GetPingPongReadIndex((CSpatialCrossProcessBaseEndpoint *)this, a2),
        Index < 0) )
  {
    if ( Index != -2005139358 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v8 = *((_DWORD *)this + 72) + *((_DWORD *)this + 73);
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)this[162] + *a2 + 6, 0, 0);
    if ( v9 > v8 )
    {
      Index = -2147418113;
LABEL_7:
      SpatialCPTraceLoggingErrorHelper(
        "CSpatialCrossProcessBaseEndpoint::GetObjectsAvailableForProcessing",
        810,
        (unsigned int)Index,
        v7);
      return (unsigned int)Index;
    }
    *a3 = v9;
  }
  return (unsigned int)Index;
}
