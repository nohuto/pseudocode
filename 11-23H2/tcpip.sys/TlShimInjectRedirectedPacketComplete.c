/*
 * XREFs of TlShimInjectRedirectedPacketComplete
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpPoolFree
 */

void __fastcall TlShimInjectRedirectedPacketComplete(
        void **context,
        NET_BUFFER_LIST *netBufferList,
        BOOLEAN dispatchLevel)
{
  volatile signed __int32 *v4; // rcx
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = context;
  v4 = (volatile signed __int32 *)context[18];
  if ( v4 )
  {
    AleRedirectRecordDereference(v4);
  }
  FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( context[17] )
  {
    WfpPoolFree(context + 17);
  }
  if ( context[16] )
  {
    WfpPoolFree(context + 16);
  }
  WfpPoolFree((void **)&v6);
}
