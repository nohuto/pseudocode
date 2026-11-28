/*
 * XREFs of UdpPortReservationWorkQueueRoutine @ 0x1C01587F0
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C006FF6C (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     AcquirePortReservationWithFlags @ 0x1C013E928 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1C013FA34 (InetReleasePortReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C013FF28 (InetVerifyAccessToPortReservation.c)
 */

void __fastcall UdpPortReservationWorkQueueRoutine(_QWORD *P)
{
  unsigned __int64 v2; // rcx
  PVOID v3; // rdi
  __int64 v4; // r12
  int v5; // edx
  __int64 v6; // rsi
  __int16 *v7; // rcx
  unsigned __int16 v8; // bp
  PERESOURCE *CompartmentContext; // rax
  signed int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  PERESOURCE *v13; // rax
  __int64 v14; // rbp
  PERESOURCE *v15; // rax
  __int64 v16; // rdx
  __int16 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  do
  {
    v2 = P[6];
    v3 = P;
    P = (_QWORD *)*P;
    v4 = 0LL;
    v5 = *((_DWORD *)v3 + 8);
    v6 = *((_QWORD *)v3 + 1);
    if ( v5 == -1744830364 )
    {
      if ( v2 < 4 || *((_QWORD *)v3 + 8) < 0x10uLL )
        goto LABEL_10;
      v7 = (__int16 *)*((_QWORD *)v3 + 5);
      v18 = 0LL;
      v8 = v7[1];
      v17 = *v7;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)UdpCompartmentSet,
                                           **(_DWORD **)(v6 + 72));
      v10 = AcquirePortReservationWithFlags(
              *CompartmentContext,
              &v17,
              v8,
              v6,
              *(PEPROCESS *)(v6 + 40),
              (__int64)&v18,
              2u);
      if ( v10 >= 0 )
      {
        v11 = *((_QWORD *)v3 + 7);
        v4 = 16LL;
        *(_WORD *)v11 = v17;
        *(_QWORD *)(v11 + 8) = v18;
        *(_WORD *)(v11 + 2) = v8;
      }
    }
    else
    {
      if ( v5 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v12 = **((_QWORD **)v3 + 5);
          v13 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, **(_DWORD **)(v6 + 72));
          v10 = InetReleasePortReservation(*v13, v12, *(_QWORD *)(v6 + 40)) == 0 ? 0xC000000D : 0;
          goto LABEL_17;
        }
LABEL_10:
        v10 = -1073741306;
        goto LABEL_17;
      }
      if ( v2 < 8 )
        goto LABEL_10;
      v14 = **((_QWORD **)v3 + 5);
      if ( !v14
        || (v15 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, **(_DWORD **)(v6 + 72)),
            v10 = InetVerifyAccessToPortReservation(*v15, v14, *(_QWORD *)(v6 + 40)),
            v10 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v6 + 320), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v6 + 20) & 1) != 0 )
        {
          v10 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v6 + 264) = v14;
          v10 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v6 + 320), 0, 1, 0);
      }
    }
LABEL_17:
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v3 + 2))(*((_QWORD *)v3 + 3), (unsigned int)v10, v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v6 + 200);
      }
      else
      {
        *(_QWORD *)(v6 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v6 + 200), v16);
      }
    }
    ExFreePoolWithTag(v3, 0x57456455u);
  }
  while ( P );
}
