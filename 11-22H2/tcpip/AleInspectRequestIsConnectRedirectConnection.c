/*
 * XREFs of AleInspectRequestIsConnectRedirectConnection @ 0x1C01645E0
 * Callers:
 *     AleInspectAcceptRequest @ 0x1C00A5248 (AleInspectAcceptRequest.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleInspectRequestIsConnectRedirectConnection(NET_BUFFER_LIST *a1)
{
  UINT64 context; // [rsp+48h] [rbp+10h] BYREF

  context = 0LL;
  return FwpsNetBufferListRetrieveContext0(a1, 5uLL, 0, 0, &context) == 0;
}
