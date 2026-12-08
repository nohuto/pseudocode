/*
 * XREFs of TcpGetTcbConnectionParameters
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetReferenceNlInterfaceAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     TcpDereferenceTcb
 *     TcpFindAndReferenceTcbHelper
 */

__int64 __fastcall TcpGetTcbConnectionParameters(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 v3; // dx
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
  int v19[2]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v20; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+40h]
  _QWORD *v23; // [rsp+C0h] [rbp+48h]
  __int16 v24; // [rsp+C8h] [rbp+50h] BYREF

  v23 = a3;
  v22 = a2;
  v3 = *(_WORD *)a1;
  v4 = 0;
  v24 = 0;
  NewIrql = 0;
  v17 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v3);
  if ( !v6 )
  {
    return 3221225659LL;
  }
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
  v10 = v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                v9,
                0,
                (SOCKADDR_IN6 *)a1,
                &v24,
                &NewIrql,
                (__int64 *)v19,
                &v17) >= 0 )
    {
      if ( v17 )
      {
        v12 = *(_QWORD *)v19;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    (__int64)v10,
                    v24,
                    *(__int64 *)v19,
                    NewIrql,
                    (SOCKADDR *)(a1 + 28),
                    &v18,
                    &v20) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v13 = TcpFindAndReferenceTcbHelper(v18, v17, *(_WORD *)(a1 + 2), (_LIST_ENTRY **)v20, *(_WORD *)(a1 + 30));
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
          {
            InetDereferenceAf(v18);
          }
          if ( v12 != v6 )
          {
            InetDereferenceAf(v12);
          }
          InetDereferenceCompartmentAf(v6, v10);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf(v12, v17);
        if ( v12 == v6 )
        {
          goto LABEL_9;
        }
        v11 = v12;
        goto LABEL_8;
      }
      v11 = *(_QWORD *)v19;
      if ( *(_QWORD *)v19 != v6 )
      {
LABEL_8:
        InetDereferenceAf(v11);
      }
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
