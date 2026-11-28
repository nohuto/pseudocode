/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation @ 0x1C016157C
 * Callers:
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C0147E50 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0194E28 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0257054 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C02577C8 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0062170 (WfpAleAcquireTokenInformation.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     WfpSizeTMultiply @ 0x1C00B3024 (WfpSizeTMultiply.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 */

__int64 __fastcall WfpAleSetOrClearPeerTokenInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 *v5; // rdi
  __int64 v8; // rax
  __int64 *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v14; // rbp
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v15[0] = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    v8 = WfpPoolAllocNonPaged(16LL, 0x54506C41u, (__int64 *)&v16);
    v5 = (__int64 *)v16;
    v3 = v8;
    if ( !v8 )
    {
      *v16 = a2;
      v3 = WfpSizeTMultiply(a2, 0x20uLL, v15);
      if ( !v3 )
      {
        v9 = v5 + 1;
        v3 = WfpPoolAllocNonPaged(v15[0], 0x54506C41u, v5 + 1);
        if ( !v3 )
        {
          v10 = 0LL;
          v11 = 0LL;
          while ( 1 )
          {
            v12 = *v9;
            *(_OWORD *)(v11 + v12) = *(_OWORD *)a3;
            *(_QWORD *)(v11 + v12 + 16) = *(_QWORD *)(a3 + 16);
            v3 = WfpAleAcquireTokenInformation(
                   *v9 + 32LL * (unsigned int)v10 + 16,
                   (_QWORD *)(*v9 + 32LL * (unsigned int)v10 + 24));
            if ( v3 )
              break;
            v10 = (unsigned int)(v10 + 1);
            a3 += 24LL;
            v11 += 32LL;
            if ( (unsigned int)v10 >= a2 )
              goto LABEL_8;
          }
          if ( (_DWORD)v10 )
          {
            v14 = 0LL;
            do
            {
              WfpAleDecrementWaitRef(*(_QWORD *)(*v9 + v14 + 24) + 32LL);
              v14 += 32LL;
              --v10;
            }
            while ( v10 );
          }
        }
      }
    }
    if ( v5 )
    {
      if ( v5[1] )
        WfpPoolFree((void **)v5 + 1);
      WfpPoolFree((void **)&v16);
    }
    if ( v3 )
      WfpReportError(v3, (int)"WfpAleSetOrClearPeerTokenInformation");
  }
  else
  {
LABEL_8:
    if ( *(_QWORD *)(a1 + 248) )
      WfpAlepFreePeerTokenInformation(a1 + 248);
    *(_QWORD *)(a1 + 248) = v5;
  }
  return v3;
}
