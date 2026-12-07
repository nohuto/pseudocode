/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPsecDestroyFwdStateTokenInfo
 *     IPSecOutboundForwardDoTunnelProcessing
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     memset
 *     WfpFreeToNPagedLookAsideList
 *     WfpNlShimMarshalForwardFields
 */

char __fastcall IPSecForwardOutboundTunnelFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        NET_BUFFER_LIST *Alignment,
        __int64 a4,
        __int64 a5,
        int a6,
        int *a7)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rbx
  signed __int32 v11; // eax
  int v13; // [rsp+20h] [rbp-E0h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v14 = 0LL;
  memset(v17, 0, sizeof(v17));
  v15 = 0LL;
  LODWORD(v16) = 0;
  WORD2(v16) = 0;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v18);
    HIDWORD(v15) = 15;
    LOWORD(v15) = 10;
    a1 = (__int16 *)&v15;
    v16 = v18;
  }
  LOBYTE(v11) = IPSecOutboundForwardDoTunnelProcessing(41, (__int64)Alignment, (__int64)a1);
  if ( (_BYTE)v11 )
  {
    do
    {
      LOBYTE(v11) = (unsigned __int8)IPSecOutboundTunnelFilterCalloutClassifyCommon(
                                       a1,
                                       a2,
                                       Alignment,
                                       a5,
                                       v13,
                                       &v14,
                                       (__int64)v17,
                                       (const char **)&off_1C01E1EE8,
                                       a7);
      if ( *a7 != 4098 )
      {
        break;
      }
      Alignment = (NET_BUFFER_LIST *)Alignment->Link.Alignment;
    }
    while ( Alignment );
    v7 = v14;
  }
  else
  {
    *a7 = 4098;
  }
  if ( v7 )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)&v7[8].Signature + 1, 0xFFFFFFFF);
    if ( v11 == 1 )
    {
      IPsecDestroyFwdStateTokenInfo((__int64)v14, HIDWORD(v14[12].Linkage.Flink));
      LOBYTE(v11) = WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v14);
    }
  }
  return v11;
}
