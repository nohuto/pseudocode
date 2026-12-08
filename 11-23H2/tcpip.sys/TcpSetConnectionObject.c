/*
 * XREFs of TcpSetConnectionObject
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters
 *     TcpSetAllConnectionEstatsDataParameters
 *     TcpSetAllConnectionEstatsFineRttParameters
 *     TcpSetAllConnectionEstatsObsRecParameters
 *     TcpSetAllConnectionEstatsPathParameters
 *     TcpSetAllConnectionEstatsRecParameters
 *     TcpSetAllConnectionEstatsSendBuffParameters
 *     TcpSetAllConnectionEstatsSndCongParameters
 *     TcpSetAllConnectionTerminateParameters
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     TcpCloseSynTcb
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcbHelper
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpSetTcbConnectionObject
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // r14
  unsigned __int16 v5; // dx
  __int64 v6; // rdi
  int ThreadObjectCompartmentId; // eax
  void *v8; // rax
  void *v9; // r15
  __int64 v10; // rsi
  _LIST_ENTRY **v11; // rax
  __int64 v12; // r15
  __int64 v14; // rcx
  _LIST_ENTRY **v15; // rax
  KSPIN_LOCK *v16; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  __int64 v18; // r14
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  int v21[2]; // [rsp+60h] [rbp-10h] BYREF
  void *v22; // [rsp+68h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int16 v25; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  v25 = 0;
  NewIrql = 0;
  v26 = 0LL;
  *(_QWORD *)v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_WORD *)v4;
  if ( *(_WORD *)v4 != 2 && v5 != 23 )
  {
    return 3221225485LL;
  }
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v5);
  if ( v6 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    v8 = (void *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
    v22 = v8;
    v9 = v8;
    if ( !v8 )
    {
      v2 = -1073741564;
LABEL_18:
      InetDereferenceAf(v6);
      return v2;
    }
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                (int *)v8,
                0,
                (SOCKADDR_IN6 *)v4,
                &v25,
                &NewIrql,
                (__int64 *)v21,
                &v26) >= 0 )
    {
      if ( v26 )
      {
        v10 = *(_QWORD *)v21;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    (__int64)v9,
                    v25,
                    *(__int64 *)v21,
                    NewIrql,
                    (SOCKADDR *)(v4 + 28),
                    &v19,
                    &v20) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v11 = TcpFindAndReferenceTcbHelper(v19, v26, *(_WORD *)(v4 + 2), (_LIST_ENTRY **)v20, *(_WORD *)(v4 + 30));
          v12 = (__int64)v11;
          if ( v11 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11);
            if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
            {
              v2 = TcpSetTcbConnectionObject((PKSPIN_LOCK)v12, a1, (int **)(a2 + 32));
            }
            else
            {
              v2 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
            TcpDereferenceTcb(v12);
          }
          else
          {
            v15 = TcpFindAndReferenceSynTcb(v19, v26, *(_WORD *)(v4 + 2), (_LIST_ENTRY **)v20, *(_WORD *)(v4 + 30));
            v16 = (KSPIN_LOCK *)v15;
            if ( v15 )
            {
              if ( (*((_BYTE *)v15 + 138) & 1) != 0 )
              {
                if ( a1 == 16 )
                {
                  TcpCloseSynTcb((__int64)v15, 1, 2u);
                }
                else
                {
                  v2 = -1073741637;
                }
              }
              else
              {
                v2 = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel(v16);
              TcpDereferenceSynTcb((volatile signed __int32 *)v16);
            }
            else
            {
              v17 = TcpFindAndReferenceTimeWaitTcb(v19, v26, *(_WORD *)(v4 + 2), (_QWORD *)v20, *(_WORD *)(v4 + 30));
              v18 = (__int64)v17;
              if ( v17 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v17[2].Linkage.Blink);
                TcpDereferenceTimeWaitTcb(v18);
                v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
            }
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v10, v26);
          if ( v19 != v10 )
          {
            InetDereferenceAf(v19);
          }
          if ( v10 != v6 )
          {
            InetDereferenceAf(v10);
          }
          InetDereferenceCompartmentAf(v6, v22);
          goto LABEL_18;
        }
        InetDereferenceLocalAddressAf(v10, v26);
        if ( v10 == v6 )
        {
          goto LABEL_25;
        }
        v14 = v10;
        goto LABEL_26;
      }
      v14 = *(_QWORD *)v21;
      if ( *(_QWORD *)v21 != v6 )
      {
LABEL_26:
        InetDereferenceAf(v14);
      }
    }
LABEL_25:
    InetDereferenceCompartmentAf(v6, v9);
    v2 = -1073741305;
    goto LABEL_18;
  }
  return 3221226021LL;
}
