/*
 * XREFs of IppIpsL3ForwardPackets @ 0x1C018963C
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C0187A2C (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppIpsBatchL3ForwardNbls @ 0x1C0188ADC (IppIpsBatchL3ForwardNbls.c)
 *     IppIpsL3ForwardNbl @ 0x1C018920C (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C01899D0 (IppIpsPrepareNblForBatchL3Forward.c)
 */

__int64 __fastcall IppIpsL3ForwardPackets(__int64 a1, __int64 *a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r15
  __int64 *v8; // r14
  __int64 *v9; // rdi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = &v11;
  v11 = 0LL;
  v8 = a2;
  do
  {
    v9 = v8;
    v8 = (__int64 *)*v8;
    LOBYTE(a2) = a3;
    *v9 = 0LL;
    if ( (unsigned __int8)IppIpsPrepareNblForBatchL3Forward(v9, a2, a4) )
    {
      *v5 = (__int64)v9;
      v5 = v9;
      v4 = v11;
    }
    else
    {
      IppIpsBatchL3ForwardNbls(v4, a4);
      v4 = 0LL;
      v5 = &v11;
      v11 = 0LL;
      IppIpsL3ForwardNbl((__int64)v9, a3, a4);
    }
  }
  while ( v8 );
  return IppIpsBatchL3ForwardNbls(v4, a4);
}
