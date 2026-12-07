/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     IPSecDetermineSaMatchOutbound
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPsecGetSpecificTuplesFromEndptIfAvail
 *     IPSecGetTransportFilterIdFromOutboundContext
 *     IPSecGetTunnelFilterIdFromOutboundContext
 *     IPSecIsPacketTunnelSendInjected
 *     IPSecRefOffloadParams
 *     IPSecTraceFilter
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        NET_BUFFER_LIST *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4,
        _DWORD *a5,
        __int64 *a6,
        _OWORD *a7)
{
  __int64 v10; // rdi
  __int64 v11; // r13
  __int64 *v12; // r14
  _DWORD *v13; // r15
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  _DWORD *v19; // r12
  int v20; // esi
  __int64 v21; // rcx
  _OWORD *v22; // rsi
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 matched; // [rsp+68h] [rbp-98h]
  _OWORD v29[4]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v30[8]; // [rsp+C0h] [rbp-40h] BYREF
  _LOCK_STATE_EX v32; // [rsp+158h] [rbp+58h] BYREF
  int v33; // [rsp+160h] [rbp+60h] BYREF
  __int64 v34; // [rsp+168h] [rbp+68h] BYREF

  matched = 0LL;
  *(_WORD *)&v32.OldIrql = 0;
  v32.Flags = 0;
  v10 = 0LL;
  v11 = 0LL;
  memset(v29, 0, sizeof(v29));
  v12 = a6;
  v34 = 0LL;
  v27 = 0LL;
  v33 = 0;
  *a6 = 0LL;
  *a4 = 0LL;
  *a3 = 0;
  v13 = a5;
  *a5 = 0;
  if ( *(_QWORD *)(a2 + 88) && IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    *a4 = *(_QWORD *)(a2 + 88);
    *a3 = 1;
    return v10;
  }
  *v13 = IPSecGetTunnelFilterIdFromOutboundContext(a2, &v27);
  *a3 = IPSecGetTransportFilterIdFromOutboundContext(v14, (__int64)&v34);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v32);
  if ( *a3 )
  {
    v15 = *(_QWORD *)(a2 + 96);
    v16 = *(_OWORD *)(a2 + 24);
    v29[0] = *(_OWORD *)(a2 + 8);
    v17 = *(_OWORD *)(a2 + 40);
    v29[1] = v16;
    v18 = *(_OWORD *)(a2 + 56);
    v29[2] = v17;
    v29[3] = v18;
    IPsecGetSpecificTuplesFromEndptIfAvail(v15, (__int64)v29, &v33);
    v19 = v29;
    matched = IPSecDetermineSaMatchOutbound(
                v34,
                (__int64)v29,
                v33,
                *(_QWORD *)(a2 + 96),
                0LL,
                0,
                1,
                (_OWORD *)(a2 + 424),
                1,
                0LL,
                a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(3LL, (volatile signed __int32 *)*a4);
      *(_QWORD *)(a2 + 88) = *a4;
    }
  }
  else
  {
    v19 = 0LL;
  }
  if ( *v13 )
  {
    v20 = *(_DWORD *)a2;
    if ( (*(_DWORD *)a2 & 0x20000) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
    {
      *v13 = 0;
    }
    else
    {
      if ( (v20 & 2) != 0 && (v20 & 0x80000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
      {
        v21 = *(_QWORD *)(a2 + 616);
        if ( v21 )
        {
          if ( (*(_DWORD *)(v21 + 508) & 0x40) != 0 )
          {
            *v12 = v21;
          }
        }
      }
      if ( !*v12 )
      {
        v19 = (_DWORD *)(a2 + 528);
        v22 = a7;
        if ( (*(_DWORD *)a2 & 0x10000000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
        {
          memset(v30, 0, 0x40uLL);
          if ( (*(_DWORD *)a2 & 0x80000) != 0 )
          {
            v10 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v30);
            if ( v10 )
            {
LABEL_33:
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 4u
                && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
              }
              IPSecTraceFilter(v19, 4u);
              return v10;
            }
            v23 = v30[1];
            *v22 = v30[0];
            v24 = v30[2];
            v22[1] = v23;
            v25 = v30[3];
            v22[2] = v24;
          }
          else
          {
            *v22 = *(_OWORD *)(a2 + 8);
            v22[1] = *(_OWORD *)(a2 + 24);
            v22[2] = *(_OWORD *)(a2 + 40);
            v25 = *(_OWORD *)(a2 + 56);
          }
          v22[3] = v25;
        }
        v11 = IPSecDetermineSaMatchOutbound(
                v27,
                a2 + 528,
                0,
                *(_QWORD *)(a2 + 96),
                *(_QWORD *)(a2 + 600),
                0,
                0,
                (_OWORD *)(a2 + 424),
                *(_DWORD *)(a2 + 608),
                v22,
                v12);
        if ( !v11 )
        {
          IPSecRefOffloadParams(13LL, (volatile signed __int32 *)*v12);
          *(_QWORD *)(a2 + 616) = *v12;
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
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v32);
  if ( v10 )
  {
    goto LABEL_33;
  }
  return v10;
}
