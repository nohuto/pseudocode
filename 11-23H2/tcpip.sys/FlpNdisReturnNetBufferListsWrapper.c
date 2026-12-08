/*
 * XREFs of FlpNdisReturnNetBufferListsWrapper
 * Callers:
 *     FlpCompleteNdisNetBufferListChain
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     RscLibExUncoalesceNBL
 */

void __fastcall FlpNdisReturnNetBufferListsWrapper(__int64 a1, _NET_BUFFER_LIST *a2, ULONG a3)
{
  _NET_BUFFER_LIST *v6; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  _NET_BUFFER_LIST **v8; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 100) )
  {
    v8 = 0LL;
    v6 = a2;
    if ( a2 )
    {
      do
      {
        RscLibExUncoalesceNBL(v6, (__int64)a2, &v8, &v7);
        v6 = *v8;
      }
      while ( *v8 );
    }
  }
  NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1040), a2, a3);
}
