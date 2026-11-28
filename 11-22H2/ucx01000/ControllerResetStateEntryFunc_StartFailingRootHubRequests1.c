/*
 * XREFs of ControllerResetStateEntryFunc_StartFailingRootHubRequests1 @ 0x1C001E680
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_StartFailingRootHubIO @ 0x1C0016448 (RootHub_StartFailingRootHubIO.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_StartFailingRootHubRequests1(__int64 a1)
{
  RootHub_StartFailingRootHubIO(*(_QWORD *)(a1 + 344));
  return 3957588034LL;
}
