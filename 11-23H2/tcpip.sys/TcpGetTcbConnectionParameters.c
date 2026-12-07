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
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rsi
  _LIST_ENTRY **v17; // rax
  __int64 v18; // r14
  _QWORD *v19; // rcx
  __int64 *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // [rsp+50h] [rbp-28h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  int v25[2]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v26; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v28; // [rsp+B8h] [rbp+40h]
  _QWORD *v29; // [rsp+C0h] [rbp+48h]
  __int16 v30; // [rsp+C8h] [rbp+50h] BYREF

  v29 = a3;
  v28 = a2;
  v3 = *(_WORD *)a1;
  v4 = 0;
  v30 = 0;
  NewIrql = 0;
  v23 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v3);
  if ( !v6 )
  {
    return 3221225659LL;
  }
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
  v12 = v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                v9,
                0,
                (SOCKADDR_IN6 *)a1,
                &v30,
                &NewIrql,
                (__int64 *)v25,
                &v23) >= 0 )
    {
      if ( v23 )
      {
        v16 = *(_QWORD *)v25;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    (__int64)v12,
                    v30,
                    *(__int64 *)v25,
                    NewIrql,
                    (SOCKADDR *)(a1 + 28),
                    &v24,
                    &v26) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v17 = TcpFindAndReferenceTcbHelper(v24, v23, *(_WORD *)(a1 + 2), (_LIST_ENTRY **)v26, *(_WORD *)(a1 + 30));
          v18 = (__int64)v17;
          if ( v17 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
            if ( (*(_DWORD *)(v18 + 116) & 4) != 0 )
            {
              v19 = v29;
              *v28 = *(_QWORD *)(**(_QWORD **)(v18 + 24) + 8LL);
              *v19 = *(_QWORD *)(v18 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL), 1);
              InetReferenceNlInterfaceAf(*(_QWORD *)(v18 + 16), *v20);
            }
            else
            {
              v4 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
            TcpDereferenceTcb(v18);
          }
          else
          {
            v4 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v16, v23);
          if ( v24 != v16 )
          {
            InetDereferenceAf(v24, v21, v22);
          }
          if ( v16 != v6 )
          {
            InetDereferenceAf(v16, v21, v22);
          }
          InetDereferenceCompartmentAf(v6, v12);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf(v16, v23);
        if ( v16 == v6 )
        {
          goto LABEL_9;
        }
        v15 = v16;
        goto LABEL_8;
      }
      v15 = *(_QWORD *)v25;
      if ( *(_QWORD *)v25 != v6 )
      {
LABEL_8:
        InetDereferenceAf(v15, v13, v14);
      }
    }
LABEL_9:
    InetDereferenceCompartmentAf(v6, v12);
    v4 = -1073741305;
    goto LABEL_10;
  }
  v4 = -1073741564;
LABEL_10:
  InetDereferenceAf(v6, v10, v11);
  return v4;
}
