/*
 * XREFs of TcpSetConnectionObject @ 0x1C0045458
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C0044510 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C0044530 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C0090450 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C0090470 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C01312B0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C01312D0 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C01312F0 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0131310 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C0131330 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0045278 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0045678 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C004620C (TcpSetTcbConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C013F088 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C013F2BC (TcpFindAndReferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  SOCKADDR_IN6 *v3; // r14
  unsigned __int16 sin6_family; // dx
  __int64 v5; // rdi
  int ThreadObjectCompartmentId; // eax
  int *v7; // rax
  int *v8; // r15
  __int64 v9; // rsi
  KIRQL v10; // al
  int sin6_port; // r8d
  KSPIN_LOCK *v12; // rax
  KSPIN_LOCK *v13; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  KSPIN_LOCK *v17; // r15
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h] BYREF
  int *v23; // [rsp+68h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int16 v26; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  v26 = 0;
  NewIrql = 0;
  v27 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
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
    v7 = (int *)InetFindAndReferenceCompartmentAf(v5, ThreadObjectCompartmentId);
    v23 = v7;
    v8 = v7;
    if ( !v7 )
    {
      v2 = -1073741564;
LABEL_18:
      InetDereferenceAf(v5);
      return v2;
    }
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v5,
                v7,
                0,
                v3,
                (__int64)&v26,
                (__int64)&NewIrql,
                &v22,
                &v27) >= 0 )
    {
      if ( v27 )
      {
        v9 = v22;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (unsigned int)&TcpInetTransport,
                    (_DWORD)v8,
                    v26,
                    v22,
                    NewIrql,
                    (__int64)&v3[1],
                    (__int64)&v20,
                    (__int64)&v21) >= 0 )
        {
          v10 = KfRaiseIrql(2u);
          sin6_port = v3->sin6_port;
          NewIrql = v10;
          v12 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v20, v27, sin6_port, v21, v3[1].sin6_port);
          v13 = v12;
          if ( v12 )
          {
            KeAcquireSpinLockAtDpcLevel(v12);
            if ( (*((_DWORD *)v13 + 29) & 4) != 0 )
              v2 = TcpSetTcbConnectionObject(v13);
            else
              v2 = -1073741275;
            KeReleaseSpinLockFromDpcLevel(v13);
            TcpDereferenceTcb(v13);
          }
          else
          {
            v16 = TcpFindAndReferenceSynTcb(v20, v27, v3->sin6_port, v21, v3[1].sin6_port);
            v17 = (KSPIN_LOCK *)v16;
            if ( v16 )
            {
              if ( (*(_BYTE *)(v16 + 138) & 1) != 0 )
              {
                if ( a1 == 16 )
                  TcpCloseSynTcb((PKSPIN_LOCK)v16);
                else
                  v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel(v17);
              TcpDereferenceSynTcb(v17);
            }
            else
            {
              v18 = TcpFindAndReferenceTimeWaitTcb(v20, v27, v3->sin6_port, v21, v3[1].sin6_port);
              v19 = v18;
              if ( v18 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v18 + 56));
                TcpDereferenceTimeWaitTcb(v19);
                v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
            }
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v9, v27);
          if ( v20 != v9 )
            InetDereferenceAf(v20);
          if ( v9 != v5 )
            InetDereferenceAf(v9);
          InetDereferenceCompartmentAf(v5, v23);
          goto LABEL_18;
        }
        InetDereferenceLocalAddressAf(v9, v27);
        if ( v9 == v5 )
          goto LABEL_25;
        v15 = v9;
        goto LABEL_26;
      }
      v15 = v22;
      if ( v22 != v5 )
LABEL_26:
        InetDereferenceAf(v15);
    }
LABEL_25:
    InetDereferenceCompartmentAf(v5, v8);
    v2 = -1073741305;
    goto LABEL_18;
  }
  return 3221226021LL;
}
