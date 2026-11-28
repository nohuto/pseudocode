/*
 * XREFs of TcpSetConnectionObject @ 0x1C00BD350
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C00BD310 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C00BD330 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C00DCCC0 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C0143990 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C01439B0 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C01439D0 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C01439F0 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0143A10 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C0143A30 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004BB7C (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00AC75C (TcpDereferenceTimeWaitTcb.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00ACFE0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00AD114 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00BD560 (TcpFindAndReferenceTcbHelper.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BD6D4 (TcpSetTcbConnectionObject.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C014F148 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C014F494 (TcpFindAndReferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  SOCKADDR_IN6 *v3; // r14
  unsigned __int16 sin6_family; // dx
  __int64 v5; // rdi
  int ThreadObjectCompartmentId; // eax
  void *v7; // rax
  void *v8; // r15
  __int64 v9; // rsi
  KSPIN_LOCK *v10; // rax
  __int64 v11; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  KSPIN_LOCK *v15; // r15
  __int64 v16; // rax
  volatile signed __int32 *v17; // r14
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  void *v21; // [rsp+68h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int16 v24; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  v24 = 0;
  NewIrql = 0;
  v25 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v3 = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v3->sin6_family;
  if ( v3->sin6_family != 2 && sin6_family != 23 )
    return 3221225485LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( v5 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v7 = (void *)InetFindAndReferenceCompartmentAf(v5, ThreadObjectCompartmentId);
    v21 = v7;
    v8 = v7;
    if ( !v7 )
    {
      v2 = -1073741564;
LABEL_18:
      InetDereferenceAf(v5);
      return v2;
    }
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v5,
                (int *)v7,
                0,
                v3,
                &v24,
                &NewIrql,
                &v20,
                &v25) >= 0 )
    {
      if ( v25 )
      {
        v9 = v20;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    (__int64)v8,
                    v24,
                    v20,
                    NewIrql,
                    (__int16 *)&v3[1],
                    &v18,
                    &v19) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v10 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v18, v25, v3->sin6_port, v19, v3[1].sin6_port);
          v11 = (__int64)v10;
          if ( v10 )
          {
            KeAcquireSpinLockAtDpcLevel(v10);
            if ( (*(_DWORD *)(v11 + 116) & 4) != 0 )
              v2 = TcpSetTcbConnectionObject((PKSPIN_LOCK)v11);
            else
              v2 = -1073741275;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
            TcpDereferenceTcb(v11);
          }
          else
          {
            v14 = TcpFindAndReferenceSynTcb(v18, v25, v3->sin6_port, v19, v3[1].sin6_port);
            v15 = (KSPIN_LOCK *)v14;
            if ( v14 )
            {
              if ( (*(_BYTE *)(v14 + 138) & 1) != 0 )
              {
                if ( a1 == 16 )
                  TcpCloseSynTcb((PKSPIN_LOCK)v14);
                else
                  v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel(v15);
              TcpDereferenceSynTcb((volatile signed __int32 *)v15);
            }
            else
            {
              v16 = TcpFindAndReferenceTimeWaitTcb(v18, v25, v3->sin6_port, v19, v3[1].sin6_port);
              v17 = (volatile signed __int32 *)v16;
              if ( v16 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v16 + 56));
                TcpDereferenceTimeWaitTcb(v17);
                v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
            }
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v9, v25);
          if ( v18 != v9 )
            InetDereferenceAf(v18);
          if ( v9 != v5 )
            InetDereferenceAf(v9);
          InetDereferenceCompartmentAf(v5, v21);
          goto LABEL_18;
        }
        InetDereferenceLocalAddressAf(v9, v25);
        if ( v9 == v5 )
          goto LABEL_25;
        v13 = v9;
        goto LABEL_26;
      }
      v13 = v20;
      if ( v20 != v5 )
LABEL_26:
        InetDereferenceAf(v13);
    }
LABEL_25:
    InetDereferenceCompartmentAf(v5, v8);
    v2 = -1073741305;
    goto LABEL_18;
  }
  return 3221226021LL;
}
