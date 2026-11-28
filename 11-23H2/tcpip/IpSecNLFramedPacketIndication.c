/*
 * XREFs of IpSecNLFramedPacketIndication @ 0x1C01A45F4
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C0257260 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02572B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsSaTunnelMode @ 0x1C0257452 (IPSecIsSaTunnelMode.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0257580 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02576BA (IPSecGetSaFromOutboundContext.c)
 *     IPSecIsOutboundContextBatchingEnabled @ 0x1C02576E6 (IPSecIsOutboundContextBatchingEnabled.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C0258ED4 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02590AC (IPSecGetSessionInformationFromSa.c)
 *     IPSecOffloadSendSetupIndication @ 0x1C026501C (IPSecOffloadSendSetupIndication.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C026899C (IPSecNlSendTunnelIcmpError.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0269000 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 */

__int64 __fastcall IpSecNLFramedPacketIndication(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        char a9,
        int a10,
        __int64 a11)
{
  int v11; // r14d
  __int64 SecurityContext; // rax
  __int64 v16; // r13
  __int64 SaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned int v20; // r12d
  int MaxPacketLengthFromNBL; // eax
  __int64 v22; // rdx
  unsigned int v23; // r8d
  __int64 IPHeaderFromNetBufferList; // rax
  int v25; // r14d
  unsigned int v27; // [rsp+60h] [rbp-69h] BYREF
  __int64 v28[2]; // [rsp+68h] [rbp-61h] BYREF
  __int128 v29; // [rsp+78h] [rbp-51h] BYREF
  __int128 v30; // [rsp+88h] [rbp-41h]
  _OWORD v31[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-11h]

  v28[0] = a11;
  v11 = 0;
  v27 = 0;
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset(v31, 0, sizeof(v31));
  SecurityContext = IpSecGetSecurityContext(a1);
  v16 = SecurityContext;
  if ( SecurityContext )
  {
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
    v19 = SaFromOutboundContext;
    if ( SaFromOutboundContext )
    {
      v11 = IPSecOffloadSendSetupIndication(
              a1,
              SaFromOutboundContext,
              a4,
              a5,
              a6,
              a8,
              a7,
              a2,
              *(_QWORD *)(v18 + 96),
              a10,
              v28[0]);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)IPSecIsSaTunnelMode(v19) )
        {
          IPSecGetSessionInformationFromSa(a4, v19, (unsigned int)&v29, (unsigned int)&v27, (__int64)v28);
          if ( v27 )
          {
            v20 = a8 + a7 + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(&v29, v27, v28);
            MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
            if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(v16, v22, v20 + MaxPacketLengthFromNBL)
              && IppMaxBatchSize )
            {
              v23 -= v30;
            }
            if ( v23 > a6 && a9 )
            {
              IPSecCleanupOutboundPacketState(a1);
              IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(a1, v31, a4);
              v25 = IPHeaderFromNetBufferList;
              if ( IPHeaderFromNetBufferList
                && a6 > v20
                && !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(IPHeaderFromNetBufferList, a4, v19) )
              {
                IPSecNlSendTunnelIcmpError(a1, v19, v25, a4, a6 - v20);
              }
              return (unsigned int)-1073741823;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
