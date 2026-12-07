/*
 * XREFs of ?CommitState@PingPongState@@AEAA?AW4State@1@PEBW421@@Z
 * Callers:
 *     ?CommitWrite@CSpatialCrossProcessBaseEndpoint@@IEAAJII@Z
 *     ?GetAvailableObjectCount@CSpatialCrossProcessClientOutputEndpoint@@UEAAJPEAI@Z
 *     ?GetPingPongReadIndex@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 *     ?GetPingPongWriteIndex@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 *     ?Reset@CSpatialCrossProcessControl@@UEAAJXZ
 * Callees:
 *     ?GetState@PingPongState@@AEBA?AW4State@1@XZ
 */

__int64 __fastcall PingPongState::CommitState(__int64 a1, __int64 a2)
{
  unsigned __int32 State; // eax
  unsigned __int32 v4; // r10d
  __int64 v5; // r11
  unsigned __int32 v6; // edx

  State = PingPongState::GetState(a1);
  if ( State != 17 )
  {
    while ( State <= 0x10 )
    {
      v6 = State;
      v4 = *(_DWORD *)(a2 + 4LL * State);
      State = _InterlockedCompareExchange(*(volatile signed __int32 **)(v5 + 136), v4, State);
      if ( v6 == State )
      {
        goto LABEL_4;
      }
    }
    return 16;
  }
LABEL_4:
  if ( State > 0x10 )
  {
    return 16;
  }
  return v4;
}
