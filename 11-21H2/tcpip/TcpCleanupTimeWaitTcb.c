/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C00706F0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00864BC (TcpShutdownTimeWaitTcb.c)
 *     TcpEnumerateConnections @ 0x1C009DFBC (TcpEnumerateConnections.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     InetReleaseWeakReferencePort @ 0x1C00713A8 (InetReleaseWeakReferencePort.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 */

void __fastcall TcpCleanupTimeWaitTcb(_QWORD *P)
{
  unsigned int *v2; // rax
  PVOID v3; // rdi
  unsigned int v4; // esi
  __int64 CompartmentUnderLock; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(); // rax
  __int64 v11; // r8
  __int64 v12; // rax
  void *v13; // rdi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(); // rax
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdx
  signed __int64 v20; // rcx
  KIRQL v21[4]; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-15h] BYREF
  _QWORD v23[3]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp+7h] BYREF
  __int128 v25; // [rsp+60h] [rbp+Fh]
  __int64 v26; // [rsp+70h] [rbp+1Fh]
  __int128 v27; // [rsp+78h] [rbp+27h]
  _QWORD v28[2]; // [rsp+88h] [rbp+37h] BYREF

  if ( *((_BYTE *)P + 70) )
  {
    v2 = (unsigned int *)P[15];
    v22 = 0;
    v3 = TcpCompartmentSet;
    v21[0] = 0;
    v4 = *v2;
    if ( *v2 == 1 )
    {
      CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v22, v21);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v3, v4, 0LL);
      RtlReleaseScalableReadLock((__int64)v3, v22, v21[0]);
    }
    InetReleaseWeakReferencePort(**(_QWORD **)(CompartmentUnderLock + 32), *((unsigned __int16 *)P + 37));
  }
  v6 = P[6];
  v7 = P[10];
  v26 = v7;
  v25 = 0LL;
  v8 = *(_QWORD **)(v6 + 40);
  v9 = *(_QWORD *)(v6 + 48);
  v27 = 0LL;
  v24 = v8;
  v10 = *(__int64 (__fastcall **)())(v9 + 152);
  if ( v10 == IpNlpDereferenceLocalAddress )
  {
    IppDereferenceNlClient(v8);
    if ( *(_DWORD *)(v7 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((_QWORD *)v7);
    }
    else
    {
      v11 = *(_QWORD *)(v7 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v11
                                        + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v7);
      }
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD **))v10)(&v24);
  }
  v12 = P[6];
  v23[2] = 0LL;
  v13 = (void *)P[15];
  v23[1] = v13;
  v14 = *(_QWORD **)(v12 + 40);
  v15 = *(_QWORD *)(v12 + 48);
  v23[0] = v14;
  v16 = *(__int64 (__fastcall **)())(v15 + 224);
  if ( v16 == IpNlpDereferenceCompartment )
  {
    IppDereferenceNlClient(v14);
    IppDereferenceCompartment(v13);
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))v16)(v23);
  }
  v17 = P[6];
  v18 = *(_QWORD *)(v17 + 16);
  v19 = (unsigned int)(*(_DWORD *)(v18 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)));
  v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v18 + v19), 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v20 & 1) != 0 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    InetCleanupAf(v17, v19, v18, v17);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v28[1] = 0LL;
    v28[0] = P;
    EtwEx_tidActivityInfo(v20, &ActivityStop, v28);
  }
  ExFreePoolWithTag(P, 0x57546354u);
}
