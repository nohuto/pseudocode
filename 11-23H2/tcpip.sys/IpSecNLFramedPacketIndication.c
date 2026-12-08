/*
 * XREFs of IpSecNLFramedPacketIndication
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     __security_check_cookie
 *     IPsecAreTunnelEndpointsSameAsIPHeader
 *     IPSecCleanupOutboundPacketState
 *     IPSecGetIPHeaderFromNetBufferList
 *     IPSecGetMaxPacketLengthFromNBL
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 *     IPSecGetSessionInformationFromSa
 *     IPSecIsOutboundContextBatchingEnabled
 *     IPSecIsSaTunnelMode
 *     IPSecNlSendTunnelIcmpError
 *     IPSecOffloadSendSetupIndication
 */

__int64 __fastcall IpSecNLFramedPacketIndication(
        __int64 a1,
        char a2,
        __int64 a3,
        int a4,
        __int64 *a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        char a9,
        unsigned int a10,
        __int64 a11)
{
  int v11; // r14d
  __int64 SecurityContext; // rax
  _DWORD *v16; // r13
  __int64 SaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned int v20; // r12d
  unsigned int v21; // r8d
  PVOID IPHeaderFromNetBufferList; // rax
  __int64 v23; // r14
  unsigned int v25; // [rsp+60h] [rbp-69h] BYREF
  __int64 v26[2]; // [rsp+68h] [rbp-61h] BYREF
  __int128 v27; // [rsp+78h] [rbp-51h] BYREF
  __int128 v28; // [rsp+88h] [rbp-41h]
  _OWORD v29[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-11h]

  v26[0] = a11;
  v11 = 0;
  v25 = 0;
  v30 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  SecurityContext = IpSecGetSecurityContext(a1);
  v16 = (_DWORD *)SecurityContext;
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
              v26[0]);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)IPSecIsSaTunnelMode(v19) )
        {
          IPSecGetSessionInformationFromSa(a4, v19, (__int64)&v27, &v25, (__int64)v26);
          if ( v25 )
          {
            v20 = a8 + a7 + IPSecGetOverheadEstimateFromSessionAndHeaderInfo((__int64)&v27, v25, (__int64)v26);
            IPSecGetMaxPacketLengthFromNBL(a1);
            if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(v16) && IppMaxBatchSize )
            {
              v21 -= v28;
            }
            if ( v21 > a6 && a9 )
            {
              IPSecCleanupOutboundPacketState(a1);
              IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList((PNET_BUFFER_LIST)a1, v29, a4);
              v23 = (__int64)IPHeaderFromNetBufferList;
              if ( IPHeaderFromNetBufferList
                && a6 > v20
                && !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader((__int64)IPHeaderFromNetBufferList, a4, v19) )
              {
                IPSecNlSendTunnelIcmpError(a1, v19, v23, a4, a6 - v20);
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
