/*
 * XREFs of WfpGetProfileIdFromPacketInbound
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleAuthorizeAccept
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeReceive
 *     WfpGetProfileIdFromInterface
 *     WfpInspectReceiveControlShimV6
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(int **a1, __int64 a2, NET_BUFFER_LIST *a3)
{
  int v3; // r12d
  unsigned int v4; // ebx
  unsigned int v5; // esi
  int v6; // r14d
  int v7; // ebp
  int **v8; // r13
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *CompartmentById; // r15
  KIRQL v11; // r13
  volatile signed __int32 *i; // rcx
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // r15
  KIRQL v15; // r13
  volatile signed __int32 *j; // rcx

  v3 = (int)a3->NetBufferListInfo[16];
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = a1;
  if ( !v3 )
  {
    goto LABEL_25;
  }
  v9 = 0LL;
  CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, **a1);
  if ( CompartmentById )
  {
    v11 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(CompartmentById + 36);
    for ( i = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20); ; i = *(volatile signed __int32 **)i )
    {
      if ( i == CompartmentById + 40 )
      {
        v9 = 0LL;
        goto LABEL_9;
      }
      v9 = i - 44;
      if ( *((_DWORD *)i - 42) == v3 )
      {
        break;
      }
    }
    _InterlockedIncrement(v9 + 38);
LABEL_9:
    _InterlockedDecrement(CompartmentById + 38);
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
  v14 = IppFindCompartmentById((__int64)&Ipv6Global, **v8);
  if ( v14 )
  {
    v15 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v14 + 36);
    for ( j = (volatile signed __int32 *)*((_QWORD *)v14 + 20); ; j = *(volatile signed __int32 **)j )
    {
      if ( j == v14 + 40 )
      {
        v13 = 0LL;
        goto LABEL_19;
      }
      v13 = j - 44;
      if ( *((_DWORD *)j - 42) == v3 )
      {
        break;
      }
    }
    _InterlockedIncrement(v13 + 38);
LABEL_19:
    _InterlockedDecrement(v14 + 38);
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
    {
      return v4;
    }
  }
  else if ( v7 )
  {
    return v5;
  }
  if ( v4 >= v5 )
  {
LABEL_25:
    v4 = v5;
  }
  if ( !v6 && !v7 )
  {
    return *((unsigned int *)v8 + 14);
  }
  return v4;
}
