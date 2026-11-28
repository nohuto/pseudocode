/*
 * XREFs of AleInspectRequestIsProxyConnection @ 0x1C0165298
 * Callers:
 *     AleInspectAcceptRequest @ 0x1C00A59C8 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C005A024 (WfpAleAcquireEndpoint.c)
 */

char __fastcall AleInspectRequestIsProxyConnection(NET_BUFFER_LIST *a1)
{
  char v1; // bl
  ULONG_PTR Signature; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  Signature = 0LL;
  v4 = 0LL;
  if ( FwpsNetBufferListRetrieveContext0(a1, 9uLL, 1u, 0, &Signature) >= 0 )
  {
    WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v4);
    if ( v4 )
    {
      if ( (*(_DWORD *)(v4 + 56) & 2) != 0 )
      {
        WfpAleDereferenceEndpoint(v4, 15);
        return 1;
      }
    }
  }
  return v1;
}
