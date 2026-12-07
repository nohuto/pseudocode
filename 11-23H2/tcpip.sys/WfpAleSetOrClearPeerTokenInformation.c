/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation
 * Callers:
 *     HandOffAuthFwIpsecStateToAleEntry
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     WfpAleAcquireTokenInformation
 *     WfpAleDecrementWaitRef
 *     WfpAlepFreePeerTokenInformation
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpSizeTMultiply
 */

__int64 __fastcall WfpAleSetOrClearPeerTokenInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int *v5; // rdi
  __int64 v8; // rax
  __int64 *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v14; // rbp
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  NumberOfBytes[0] = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    v8 = WfpPoolAllocNonPaged(0x10uLL, 'TPlA', &v16);
    v5 = v16;
    v3 = v8;
    if ( !v8 )
    {
      *v16 = a2;
      v3 = WfpSizeTMultiply(a2, 0x20uLL, NumberOfBytes);
      if ( !v3 )
      {
        v9 = (__int64 *)(v5 + 2);
        v3 = WfpPoolAllocNonPaged(NumberOfBytes[0], 'TPlA', (_QWORD *)v5 + 1);
        if ( !v3 )
        {
          v10 = 0LL;
          v11 = 0LL;
          while ( 1 )
          {
            v12 = *v9;
            *(_OWORD *)(v12 + v11) = *(_OWORD *)a3;
            *(_QWORD *)(v12 + v11 + 16) = *(_QWORD *)(a3 + 16);
            v3 = WfpAleAcquireTokenInformation(
                   (unsigned __int8 *)(*v9 + 32LL * (unsigned int)v10 + 16),
                   (ULONG_PTR **)(*v9 + 32LL * (unsigned int)v10 + 24));
            if ( v3 )
            {
              break;
            }
            v10 = (unsigned int)(v10 + 1);
            a3 += 24LL;
            v11 += 32LL;
            if ( (unsigned int)v10 >= a2 )
            {
              goto LABEL_8;
            }
          }
          if ( (_DWORD)v10 )
          {
            v14 = 0LL;
            do
            {
              WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v5 + 1) + v14 + 24) + 32LL);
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
      if ( *((_QWORD *)v5 + 1) )
      {
        WfpPoolFree((void **)v5 + 1);
      }
      WfpPoolFree((void **)&v16);
    }
  }
  else
  {
LABEL_8:
    if ( *(_QWORD *)(a1 + 248) )
    {
      WfpAlepFreePeerTokenInformation((void ***)(a1 + 248));
    }
    *(_QWORD *)(a1 + 248) = v5;
  }
  if ( v3 )
  {
    WfpReportError(v3, "WfpAleSetOrClearPeerTokenInformation");
  }
  return v3;
}
