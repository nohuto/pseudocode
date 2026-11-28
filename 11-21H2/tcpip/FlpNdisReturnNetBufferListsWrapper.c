/*
 * XREFs of FlpNdisReturnNetBufferListsWrapper @ 0x1C01B43F8
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006F890 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01B41E0 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     RscLibExUncoalesceNBL @ 0x1C007C050 (RscLibExUncoalesceNBL.c)
 */

void __fastcall FlpNdisReturnNetBufferListsWrapper(__int64 a1, struct _NET_BUFFER_LIST *a2, ULONG a3)
{
  __int64 *v6; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v8; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 92) )
  {
    v8 = 0LL;
    v6 = (__int64 *)a2;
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
  NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1032), a2, a3);
}
