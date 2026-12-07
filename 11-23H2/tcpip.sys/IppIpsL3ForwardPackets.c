/*
 * XREFs of IppIpsL3ForwardPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppIpsBatchL3ForwardNbls
 *     IppIpsL3ForwardNbl
 *     IppIpsPrepareNblForBatchL3Forward
 */

__int64 __fastcall IppIpsL3ForwardPackets(__int64 a1, NET_BUFFER_LIST *Alignment, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r15
  NET_BUFFER_LIST *v9; // rdi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = &v11;
  v11 = 0LL;
  do
  {
    v9 = Alignment;
    Alignment = (NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v9->Link.Alignment = 0LL;
    if ( IppIpsPrepareNblForBatchL3Forward(v9, a3, a4) )
    {
      *v5 = (__int64)v9;
      v5 = (__int64 *)v9;
      v4 = v11;
    }
    else
    {
      IppIpsBatchL3ForwardNbls(v4, a4);
      v4 = 0LL;
      v5 = &v11;
      v11 = 0LL;
      IppIpsL3ForwardNbl(v9, a3, a4);
    }
  }
  while ( Alignment );
  return IppIpsBatchL3ForwardNbls(v4, a4);
}
