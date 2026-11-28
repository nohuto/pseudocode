/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A80 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D50 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005F0F8 (WfpGetProfileIdFromInterface.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A4080 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5EB8 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  int v3; // r12d
  unsigned int v4; // ebx
  unsigned int v5; // esi
  int v6; // r14d
  int v7; // ebp
  unsigned int **v8; // r13
  volatile signed __int32 *v9; // rdi
  __int64 CompartmentById; // r15
  KIRQL v11; // r13
  _QWORD *i; // rcx
  volatile signed __int32 *v13; // rdi
  __int64 v14; // r15
  KIRQL v15; // r13
  _QWORD *j; // rcx

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = a1;
  if ( !v3 )
    goto LABEL_25;
  v9 = 0LL;
  CompartmentById = IppFindCompartmentById(&Ipv4Global, **a1);
  if ( CompartmentById )
  {
    v11 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(CompartmentById + 144));
    for ( i = *(_QWORD **)(CompartmentById + 160); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(CompartmentById + 160) )
      {
        v9 = 0LL;
        goto LABEL_9;
      }
      v9 = (volatile signed __int32 *)(i - 22);
      if ( *((_DWORD *)i - 42) == v3 )
        break;
    }
    _InterlockedIncrement(v9 + 38);
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)(CompartmentById + 152));
    KeLowerIrql(v11);
    IppDereferenceCompartment((PVOID)CompartmentById);
    v8 = a1;
  }
  if ( v9 )
  {
    v4 = *((_DWORD *)v9 + 14);
    v6 = 1;
    IppDereferenceInterface((PVOID)v9);
  }
  v13 = 0LL;
  v14 = IppFindCompartmentById(&Ipv6Global, **v8);
  if ( v14 )
  {
    v15 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v14 + 144));
    for ( j = *(_QWORD **)(v14 + 160); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v14 + 160) )
      {
        v13 = 0LL;
        goto LABEL_19;
      }
      v13 = (volatile signed __int32 *)(j - 22);
      if ( *((_DWORD *)j - 42) == v3 )
        break;
    }
    _InterlockedIncrement(v13 + 38);
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 152));
    KeLowerIrql(v15);
    IppDereferenceCompartment((PVOID)v14);
    v8 = a1;
  }
  if ( v13 )
  {
    v5 = *((_DWORD *)v13 + 14);
    v7 = 1;
    IppDereferenceInterface((PVOID)v13);
  }
  if ( v6 )
  {
    if ( !v7 )
      return v4;
  }
  else if ( v7 )
  {
    return v5;
  }
  if ( v4 >= v5 )
LABEL_25:
    v4 = v5;
  if ( !v6 && !v7 )
    return *((unsigned int *)v8 + 14);
  return v4;
}
