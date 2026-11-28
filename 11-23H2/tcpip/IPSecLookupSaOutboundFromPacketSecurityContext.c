/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C00E17C0 (IPSecIsPacketTunnelSendInjected.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01A2560 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A96F0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01AAB04 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C02574A6 (IPSecTraceFilter.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C02581B8 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0263368 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02694A0 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        NET_BUFFER_LIST *a1,
        int *a2,
        _DWORD *a3,
        volatile signed __int32 **a4,
        _DWORD *a5,
        volatile signed __int32 **a6,
        _OWORD *a7)
{
  __int64 v10; // rdi
  __int64 v11; // r13
  volatile signed __int32 **v12; // r14
  _DWORD *v13; // r15
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  _DWORD *v18; // r12
  int v19; // esi
  __int64 v20; // rcx
  _OWORD *v21; // rsi
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 matched; // [rsp+68h] [rbp-98h]
  _OWORD v28[4]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v29[8]; // [rsp+C0h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v31; // [rsp+158h] [rbp+58h] BYREF
  int v32; // [rsp+160h] [rbp+60h] BYREF
  __int64 v33; // [rsp+168h] [rbp+68h]

  matched = 0LL;
  *(_WORD *)&v31.OldIrql = 0;
  v31.Flags = 0;
  v10 = 0LL;
  v11 = 0LL;
  memset(v28, 0, sizeof(v28));
  v12 = a6;
  v33 = 0LL;
  v26 = 0LL;
  v32 = 0;
  *a6 = 0LL;
  *a4 = 0LL;
  *a3 = 0;
  v13 = a5;
  *a5 = 0;
  if ( *((_QWORD *)a2 + 11) && IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    *a4 = (volatile signed __int32 *)*((_QWORD *)a2 + 11);
    *a3 = 1;
    return v10;
  }
  *v13 = IPSecGetTunnelFilterIdFromOutboundContext(a2, &v26);
  *a3 = IPSecGetTransportFilterIdFromOutboundContext();
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v31);
  if ( *a3 )
  {
    v14 = *((_QWORD *)a2 + 12);
    v15 = *(_OWORD *)(a2 + 6);
    v28[0] = *(_OWORD *)(a2 + 2);
    v16 = *(_OWORD *)(a2 + 10);
    v28[1] = v15;
    v17 = *(_OWORD *)(a2 + 14);
    v28[2] = v16;
    v28[3] = v17;
    IPsecGetSpecificTuplesFromEndptIfAvail(v14, (__int64)v28, &v32);
    v18 = v28;
    matched = IPSecDetermineSaMatchOutbound(
                v33,
                (__int64)v28,
                v32,
                *((_QWORD *)a2 + 12),
                0LL,
                0,
                1,
                a2 + 106,
                1,
                0LL,
                (__int64)a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(3LL, *a4);
      *((_QWORD *)a2 + 11) = *a4;
    }
  }
  else
  {
    v18 = 0LL;
  }
  if ( *v13 )
  {
    v19 = *a2;
    if ( (*a2 & 0x20000) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
    {
      *v13 = 0;
    }
    else
    {
      if ( (v19 & 2) != 0 && (v19 & 0x80000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
      {
        v20 = *((_QWORD *)a2 + 77);
        if ( v20 )
        {
          if ( (*(_DWORD *)(v20 + 508) & 0x40) != 0 )
            *v12 = (volatile signed __int32 *)v20;
        }
      }
      if ( !*v12 )
      {
        v18 = a2 + 132;
        v21 = a7;
        if ( (*a2 & 0x10000000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
        {
          memset(v29, 0, 0x40uLL);
          if ( (*a2 & 0x80000) != 0 )
          {
            v10 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v29);
            if ( v10 )
            {
LABEL_33:
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x19u,
                  (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
              }
              IPSecTraceFilter(v18);
              return v10;
            }
            v22 = v29[1];
            *v21 = v29[0];
            v23 = v29[2];
            v21[1] = v22;
            v24 = v29[3];
            v21[2] = v23;
          }
          else
          {
            *v21 = *(_OWORD *)(a2 + 2);
            v21[1] = *(_OWORD *)(a2 + 6);
            v21[2] = *(_OWORD *)(a2 + 10);
            v24 = *(_OWORD *)(a2 + 14);
          }
          v21[3] = v24;
        }
        v11 = IPSecDetermineSaMatchOutbound(
                v26,
                (__int64)(a2 + 132),
                0,
                *((_QWORD *)a2 + 12),
                *((_QWORD *)a2 + 75),
                0,
                0,
                a2 + 106,
                a2[152],
                v21,
                (__int64)v12);
        if ( !v11 )
        {
          IPSecRefOffloadParams(13LL, *v12);
          *((_QWORD *)a2 + 77) = *v12;
        }
      }
    }
  }
  if ( matched )
  {
    v10 = matched;
  }
  else if ( v11 )
  {
    v10 = v11;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v31);
  if ( v10 )
    goto LABEL_33;
  return v10;
}
