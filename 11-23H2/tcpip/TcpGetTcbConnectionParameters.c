/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C0143200
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009637C (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004BB7C (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     InetReferenceNlInterfaceAf @ 0x1C009C858 (InetReferenceNlInterfaceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00ACFE0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00AD114 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00BD560 (TcpFindAndReferenceTcbHelper.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 sin6_family; // dx
  unsigned int v4; // ebx
  __int64 v6; // rdi
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  int *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rsi
  _LIST_ENTRY **v13; // rax
  __int64 v14; // r14
  _QWORD *v15; // rcx
  __int64 *v16; // r9
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF
  _LIST_ENTRY **v20; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+40h]
  _QWORD *v23; // [rsp+C0h] [rbp+48h]
  __int16 v24; // [rsp+C8h] [rbp+50h] BYREF

  v23 = a3;
  v22 = a2;
  sin6_family = a1->sin6_family;
  v4 = 0;
  v24 = 0;
  NewIrql = 0;
  v17 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
  v10 = v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                v9,
                0,
                a1,
                &v24,
                &NewIrql,
                &v19,
                &v17) >= 0 )
    {
      if ( v17 )
      {
        v12 = v19;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    (__int64)v10,
                    v24,
                    v19,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v18,
                    &v20) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v13 = TcpFindAndReferenceTcbHelper(v18, v17, a1->sin6_port, v20, a1[1].sin6_port);
          v14 = (__int64)v13;
          if ( v13 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v13);
            if ( (*(_DWORD *)(v14 + 116) & 4) != 0 )
            {
              v15 = v23;
              *v22 = *(_QWORD *)(**(_QWORD **)(v14 + 24) + 8LL);
              *v15 = *(_QWORD *)(v14 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL), 1);
              InetReferenceNlInterfaceAf(*(_QWORD *)(v14 + 16), *v16);
            }
            else
            {
              v4 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
            TcpDereferenceTcb(v14);
          }
          else
          {
            v4 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v12, v17);
          if ( v18 != v12 )
            InetDereferenceAf(v18);
          if ( v12 != v6 )
            InetDereferenceAf(v12);
          InetDereferenceCompartmentAf(v6, v10);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf(v12, v17);
        if ( v12 == v6 )
          goto LABEL_9;
        v11 = v12;
        goto LABEL_8;
      }
      v11 = v19;
      if ( v19 != v6 )
LABEL_8:
        InetDereferenceAf(v11);
    }
LABEL_9:
    InetDereferenceCompartmentAf(v6, v10);
    v4 = -1073741305;
    goto LABEL_10;
  }
  v4 = -1073741564;
LABEL_10:
  InetDereferenceAf(v6);
  return v4;
}
