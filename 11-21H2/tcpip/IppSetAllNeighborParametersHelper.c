/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C0173A7C
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00A9480 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00AA6C0 (Ipv6pInitializeSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppUpdateNeighborAddress @ 0x1C00031B4 (IppUpdateNeighborAddress.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C000350C (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0003C5C (IppFindNeighborUnderNSLock.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0003E00 (IppUpdateAddressTypeUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     IppResetNeighborUnderLock @ 0x1C009D32C (IppResetNeighborUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const IN6_ADDR *a2, const void *a3, int a4)
{
  volatile signed __int32 *v4; // rsi
  __int64 v8; // r13
  unsigned int v9; // eax
  __int64 NeighborUnderLock; // rbx
  _QWORD *updated; // r12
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
    NeighborUnderLock = (__int64)NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_29;
LABEL_23:
    if ( (*(_BYTE *)(NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        NeighborUnderLock,
        v25,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*((_QWORD *)v4 + 6) + 10LL));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor(NeighborUnderLock, (const UCHAR *)v25, 1, 1, 0);
      if ( (byte_1C0219088 & 8) != 0 )
        IppTraceNeighborState(NeighborUnderLock, 6LL);
      *(_BYTE *)(NeighborUnderLock + 69) |= 1u;
      *(_DWORD *)(NeighborUnderLock + 64) = 6;
    }
    goto LABEL_28;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    v16 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = (__int64)v16;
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
    v17 = IppUpdateAddressTypeUnderLock((__int64)v4, (__int64)a2, v22);
    if ( v17 == 1 && (v18 = IppFindNeighborUnderNSLock((__int64)v4, 0LL, a2), (NeighborUnderLock = (__int64)v18) != 0) )
    {
      v19 = v18[2];
      if ( v19 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v19);
        *(_QWORD *)(NeighborUnderLock + 16) = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64)v4, a1, (__int64)a2, v17);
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
    NeighborUnderLock = (__int64)v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((__int64)v15);
      IppResetNeighborUnderLock(NeighborUnderLock, 1, 0);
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
    IppDereferenceNeighbor(NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated);
  }
  return v14;
}
