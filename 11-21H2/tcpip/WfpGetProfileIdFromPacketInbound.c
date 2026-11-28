/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C007112C (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  int v5; // r15d
  int v6; // ebp
  _DWORD *v8; // r14
  volatile signed __int32 *CompartmentById; // r13
  KIRQL v10; // bl
  __int64 InterfaceByIndexUnderLock; // rax
  _DWORD *v12; // r14
  volatile signed __int32 *v13; // r13
  KIRQL v14; // bl
  __int64 v15; // rax
  unsigned int v17; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v4 = 0;
  v17 = *(_DWORD *)(a3 + 272);
  v5 = 0;
  v6 = 0;
  if ( !v17 )
    goto LABEL_13;
  v8 = 0LL;
  CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(&Ipv4Global);
  if ( CompartmentById )
  {
    v10 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(CompartmentById + 36);
    InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(CompartmentById, v17);
    _InterlockedDecrement(CompartmentById + 38);
    v8 = (_DWORD *)InterfaceByIndexUnderLock;
    KeLowerIrql(v10);
    IppDereferenceCompartment((PVOID)CompartmentById);
  }
  if ( v8 )
  {
    v3 = v8[14];
    v5 = 1;
    IppDereferenceInterface(v8);
  }
  v12 = 0LL;
  v13 = (volatile signed __int32 *)IppFindCompartmentById(&Ipv6Global);
  if ( v13 )
  {
    v14 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v13 + 36);
    v15 = IppFindInterfaceByIndexUnderLock(v13, v17);
    _InterlockedDecrement(v13 + 38);
    v12 = (_DWORD *)v15;
    KeLowerIrql(v14);
    IppDereferenceCompartment((PVOID)v13);
  }
  if ( v12 )
  {
    v4 = v12[14];
    v6 = 1;
    IppDereferenceInterface(v12);
  }
  if ( v5 )
  {
    if ( !v6 )
      return v3;
  }
  else if ( v6 )
  {
    return v4;
  }
  if ( v3 >= v4 )
LABEL_13:
    v3 = v4;
  if ( !v5 && !v6 )
    return *(unsigned int *)(a1 + 56);
  return v3;
}
