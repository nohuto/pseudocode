/*
 * XREFs of AleGetOriginalAppId @ 0x1C01649B8
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return *(_QWORD *)(a1 + 56);
}
