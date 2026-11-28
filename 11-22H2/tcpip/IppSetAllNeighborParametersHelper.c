/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C01817D8
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00A1AB0 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00A2BD0 (Ipv6pInitializeSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C0180430 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppResetNeighborUnderLock @ 0x1C0095758 (IppResetNeighborUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB0F8 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0180A14 (IppFindOrCreateNeighborUnderLock.c)
 *     IppTraceNeighborState @ 0x1C0181BD0 (IppTraceNeighborState.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0181D1C (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const IN6_ADDR *a2, const void *a3, int a4)
{
  volatile signed __int32 *v4; // rsi
  __int64 v8; // r13
  unsigned int v9; // eax
  _LIST_ENTRY **NeighborUnderLock; // rbx
  __int64 *updated; // r12
  int v12; // edi
  int v13; // edi
  unsigned int v14; // edi
  _LIST_ENTRY **v15; // rax
  _LIST_ENTRY **v16; // rax
  unsigned int v17; // edi
  _LIST_ENTRY **v18; // rax
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  unsigned int v22; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  const void *v25; // [rsp+A0h] [rbp+18h]

  v25 = a3;
  v4 = *(volatile signed __int32 **)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v9 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v8 + 176))(a2);
  NewIrql = 0;
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v22 = v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v9 - 1 > 3 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), a2) )
    return 3221225485LL;
  RtlAcquireReadLock(v4 + 98, &NewIrql);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 37, &LockHandle);
  while ( *((_DWORD *)v4 + 76) )
    ;
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_29;
LABEL_23:
    if ( (*((_BYTE *)NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v25,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*((_QWORD *)v4 + 6) + 10LL));
    }
    else
    {
      updated = (__int64 *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v25, 1, 1, 0);
      if ( (byte_1C0221748 & 8) != 0 )
        IppTraceNeighborState(NeighborUnderLock, 6LL, 1LL);
      *((_BYTE *)NeighborUnderLock + 69) |= 1u;
      *((_DWORD *)NeighborUnderLock + 16) = 6;
    }
    goto LABEL_28;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    v16 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v16;
    if ( v16 )
    {
      if ( (*((_BYTE *)v16 + 69) & 1) != 0 )
      {
        v14 = -1073741270;
        goto LABEL_30;
      }
      goto LABEL_23;
    }
    goto LABEL_15;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_15:
    v17 = IppUpdateAddressTypeUnderLock(v4, a2, v22);
    if ( v17 == 1 && (v18 = IppFindNeighborUnderNSLock((__int64)v4, 0LL, a2), (NeighborUnderLock = v18) != 0LL) )
    {
      v19 = v18[2];
      if ( v19 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v19);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64)v4, (_LIST_ENTRY *)a1, a2, v17);
      if ( !NeighborUnderLock )
      {
        v14 = -1073741670;
        goto LABEL_30;
      }
    }
    goto LABEL_23;
  }
  if ( v13 == 1 )
  {
    v15 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((__int64)v15);
      IppResetNeighborUnderLock((__int64)NeighborUnderLock, 1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL));
      NeighborUnderLock = 0LL;
LABEL_28:
      v14 = 0;
      goto LABEL_30;
    }
LABEL_29:
    v14 = -1073741275;
    goto LABEL_30;
  }
  v14 = -1073741811;
LABEL_30:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement(v4 + 100);
  KeLowerIrql(NewIrql);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((__int64)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated);
  }
  return v14;
}
