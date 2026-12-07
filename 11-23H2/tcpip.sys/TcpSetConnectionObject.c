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
  __int64 v9; // rdx
  __int64 v10; // r8
  void *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rsi
  _LIST_ENTRY **v15; // rax
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v20; // rcx
  _LIST_ENTRY **v21; // rax
  KSPIN_LOCK *v22; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  __int64 v24; // r14
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  int v27[2]; // [rsp+60h] [rbp-10h] BYREF
  void *v28; // [rsp+68h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int16 v31; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  v31 = 0;
  NewIrql = 0;
  v32 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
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
    v28 = v8;
    v11 = v8;
    if ( !v8 )
    {
      v2 = -1073741564;
LABEL_18:
      InetDereferenceAf(v6, v9, v10);
      return v2;
    }
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                (int *)v8,
                0,
                (SOCKADDR_IN6 *)v4,
                &v31,
                &NewIrql,
                (__int64 *)v27,
                &v32) >= 0 )
    {
      if ( v32 )
      {
        v14 = *(_QWORD *)v27;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    (__int64)v11,
                    v31,
                    *(__int64 *)v27,
                    NewIrql,
                    (SOCKADDR *)(v4 + 28),
                    &v25,
                    &v26) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v15 = TcpFindAndReferenceTcbHelper(v25, v32, *(_WORD *)(v4 + 2), (_LIST_ENTRY **)v26, *(_WORD *)(v4 + 30));
          v16 = (__int64)v15;
          if ( v15 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
            if ( (*(_DWORD *)(v16 + 116) & 4) != 0 )
            {
              v2 = TcpSetTcbConnectionObject((PKSPIN_LOCK)v16, a1, (int **)(a2 + 32));
            }
            else
            {
              v2 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceTcb(v16);
          }
          else
          {
            v21 = TcpFindAndReferenceSynTcb(v25, v32, *(_WORD *)(v4 + 2), (_LIST_ENTRY **)v26, *(_WORD *)(v4 + 30));
            v22 = (KSPIN_LOCK *)v21;
            if ( v21 )
            {
              if ( (*((_BYTE *)v21 + 138) & 1) != 0 )
              {
                if ( a1 == 16 )
                {
                  TcpCloseSynTcb((__int64)v21, 1, 2u);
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
              KeReleaseSpinLockFromDpcLevel(v22);
              TcpDereferenceSynTcb((volatile signed __int32 *)v22);
            }
            else
            {
              v23 = TcpFindAndReferenceTimeWaitTcb(v25, v32, *(_WORD *)(v4 + 2), (_QWORD *)v26, *(_WORD *)(v4 + 30));
              v24 = (__int64)v23;
              if ( v23 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v23[2].Linkage.Blink);
                TcpDereferenceTimeWaitTcb(v24);
                v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
            }
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v14, v32);
          if ( v25 != v14 )
          {
            InetDereferenceAf(v25, v17, v18);
          }
          if ( v14 != v6 )
          {
            InetDereferenceAf(v14, v17, v18);
          }
          InetDereferenceCompartmentAf(v6, v28);
          goto LABEL_18;
        }
        InetDereferenceLocalAddressAf(v14, v32);
        if ( v14 == v6 )
        {
          goto LABEL_25;
        }
        v20 = v14;
        goto LABEL_26;
      }
      v20 = *(_QWORD *)v27;
      if ( *(_QWORD *)v27 != v6 )
      {
LABEL_26:
        InetDereferenceAf(v20, v12, v13);
      }
    }
LABEL_25:
    InetDereferenceCompartmentAf(v6, v11);
    v2 = -1073741305;
    goto LABEL_18;
  }
  return 3221226021LL;
}
