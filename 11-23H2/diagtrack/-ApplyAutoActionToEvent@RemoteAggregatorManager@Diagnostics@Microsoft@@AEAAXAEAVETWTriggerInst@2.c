/*
 * XREFs of ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x1801E9234
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113FEC (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1801E915C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(
        __int64 a1,
        __int64 a2,
        int a3,
        const char *a4)
{
  int v4; // r8d
  int v5; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x43B,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
            a4);
        *(_BYTE *)(a2 + 1080) = 3;
      }
      else
      {
        *(_BYTE *)(a2 + 1080) = 2;
      }
    }
    else
    {
      *(_BYTE *)(a2 + 1080) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 697) |= 0x20u;
  }
}
