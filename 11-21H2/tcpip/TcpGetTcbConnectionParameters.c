/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C0130B1C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C000194C (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0045278 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0045678 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetReferenceNlInterfaceAf @ 0x1C00A4F3C (InetReferenceNlInterfaceAf.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 sin6_family; // dx
  unsigned int v4; // ebx
  __int64 v6; // rdi
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rsi
  KIRQL v13; // al
  unsigned __int16 sin6_port; // r8
  KSPIN_LOCK *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rcx
  __int64 *v18; // r10
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-18h] BYREF
  __int64 v22; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v24; // [rsp+B8h] [rbp+40h]
  _QWORD *v25; // [rsp+C0h] [rbp+48h]
  __int16 v26; // [rsp+C8h] [rbp+50h] BYREF

  v25 = a3;
  v24 = a2;
  sin6_family = a1->sin6_family;
  v4 = 0;
  v26 = 0;
  NewIrql = 0;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
  v10 = (__int64)v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v6,
                v9,
                0,
                a1,
                (__int64)&v26,
                (__int64)&NewIrql,
                &v21,
                &v19) >= 0 )
    {
      if ( v19 )
      {
        v12 = v21;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v26,
                    v21,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v20,
                    &v22) >= 0 )
        {
          v13 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          NewIrql = v13;
          v15 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v20, v19, sin6_port, v22, a1[1].sin6_port);
          v16 = (__int64)v15;
          if ( v15 )
          {
            KeAcquireSpinLockAtDpcLevel(v15);
            if ( (*(_DWORD *)(v16 + 116) & 4) != 0 )
            {
              v17 = v25;
              *v24 = *(_QWORD *)(**(_QWORD **)(v16 + 24) + 8LL);
              *v17 = *(_QWORD *)(v16 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL), 1);
              InetReferenceNlInterfaceAf(*(_QWORD *)(v16 + 16), *v18);
            }
            else
            {
              v4 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceTcb(v16);
          }
          else
          {
            v4 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v12, v19);
          if ( v20 != v12 )
            InetDereferenceAf(v20);
          if ( v12 != v6 )
            InetDereferenceAf(v12);
          InetDereferenceCompartmentAf(v6, v10);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf(v12, v19);
        if ( v12 == v6 )
          goto LABEL_9;
        v11 = v12;
        goto LABEL_8;
      }
      v11 = v21;
      if ( v21 != v6 )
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
