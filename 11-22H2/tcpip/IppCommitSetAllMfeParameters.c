/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1C0199C5C
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C019B348 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C017E600 (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C017E634 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateNeighbor @ 0x1C0180974 (IppFindOrCreateNeighbor.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C019A0AC (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C019A428 (IppDereferenceMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C019A468 (IppDispatchMfeQueuedPackets.c)
 *     IppFindMfeUnderLock @ 0x1C019A61C (IppFindMfeUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1C019B228 (IppRemoveMfeUnderLock.c)
 *     IppStartMfeTimer @ 0x1C019B400 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        KIRQL NewIrql,
        int *a7,
        int a8)
{
  __int64 v9; // r13
  unsigned int v11; // ebx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v13; // rsi
  int v14; // edi
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 MfeUnderLock; // rax
  __int64 v21; // rbp
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 inserted; // rdi
  int *v25; // r14
  int v26; // eax
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v28; // r15
  __int64 v29; // rax
  volatile signed __int32 *SubInterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v31; // r15
  int InterfaceScopeZoneInline; // eax
  __int64 v33; // rcx
  int v34; // r8d
  __int64 Neighbor; // r13
  __int64 Pool2; // rax
  __int64 v37; // r8
  __int64 *v38; // rdx
  int v39; // eax
  __int64 v41; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  v41 = 0LL;
  NewIrql = 0;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v13 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
  v14 = a1 - 2;
  if ( !v14 )
  {
    RtlAcquireReadLock(CompartmentById + 36, &NewIrql);
    v19 = *(_QWORD *)(v13 + 712);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v19 + 16), &LockHandle);
    while ( *(_DWORD *)(v19 + 24) )
      ;
    MfeUnderLock = IppFindMfeUnderLock(v13, a4, a5);
    v21 = MfeUnderLock;
    if ( MfeUnderLock )
    {
      v22 = (__int64 *)(MfeUnderLock + 120);
      v23 = *v22;
      *v22 = 0LL;
      v41 = v23;
      v22[1] = (__int64)v22;
      IppRemoveMfeUnderLock(v21);
    }
    inserted = IppCreateAndInsertMfeUnderLock(v13, a4, a5);
    IppDereferenceCompartment((PVOID)v13);
    if ( !inserted )
    {
      v11 = -1073741670;
LABEL_41:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 152));
      KeLowerIrql(NewIrql);
      IppDispatchMfeQueuedPackets(v9, v41);
      if ( inserted )
        IppDereferenceMfe(inserted);
      if ( !v21 )
        return v11;
      v18 = v21;
      goto LABEL_45;
    }
    v25 = a7;
    v26 = a7[1];
    if ( v26 != -1 )
    {
      *(_DWORD *)(inserted + 88) = v26;
      IppStartMfeTimer(inserted);
    }
    if ( v25[2] )
    {
      InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(v13, *v25);
      v28 = InterfaceByIndexUnderLock;
      if ( !InterfaceByIndexUnderLock )
      {
LABEL_37:
        v11 = -1073741811;
LABEL_38:
        IppRemoveMfeUnderLock(inserted);
        goto LABEL_41;
      }
      *(_DWORD *)(inserted + 40) = *((_DWORD *)InterfaceByIndexUnderLock + 2);
      *(_DWORD *)(inserted + 56) = IppGetScopeId((__int64)InterfaceByIndexUnderLock, a4);
      IppDereferenceInterface((PVOID)v28);
      v29 = 0LL;
      a8 = 0;
      if ( v25[2] )
      {
        while ( 1 )
        {
          SubInterfaceByIndexUnderLock = IppFindSubInterfaceByIndexUnderLock(v13, v25[2 * v29 + 3], v25[2 * v29 + 4]);
          v31 = SubInterfaceByIndexUnderLock;
          if ( !SubInterfaceByIndexUnderLock )
            break;
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                       *((unsigned int **)SubInterfaceByIndexUnderLock + 1),
                                       *(_DWORD *)(inserted + 56) >> 28);
          if ( (v34 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            v11 = -1073741811;
            IppDereferenceSubInterface((PVOID)v31);
            goto LABEL_35;
          }
          Neighbor = IppFindOrCreateNeighbor(v33, (__int64)v31, a4, 3u);
          IppDereferenceSubInterface((PVOID)v31);
          if ( !Neighbor )
          {
            v11 = -1073741670;
LABEL_35:
            v9 = 0LL;
            goto LABEL_38;
          }
          Pool2 = ExAllocatePool2(64LL, 32LL, 1718440009LL);
          if ( !Pool2 )
          {
            if ( byte_1C0221743 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v37,
                L"Mfe next hop (IPNG)");
            v11 = -1073741670;
            IppDereferenceNeighbor(Neighbor);
            goto LABEL_35;
          }
          *(_DWORD *)(Pool2 + 24) = 0;
          *(_QWORD *)(Pool2 + 16) = Neighbor;
          v38 = *(__int64 **)(inserted + 104);
          if ( *v38 != inserted + 96 )
            __fastfail(3u);
          *(_QWORD *)Pool2 = inserted + 96;
          *(_QWORD *)(Pool2 + 8) = v38;
          *v38 = Pool2;
          *(_QWORD *)(inserted + 104) = Pool2;
          v39 = a8;
          ++*(_DWORD *)(inserted + 92);
          v29 = (unsigned int)(v39 + 1);
          a8 = v29;
          if ( (unsigned int)v29 >= v25[2] )
            goto LABEL_40;
        }
        v9 = 0LL;
        goto LABEL_37;
      }
    }
    else
    {
      *(_DWORD *)(inserted + 92) = 0;
      *(_QWORD *)(inserted + 104) = inserted + 96;
      *(_QWORD *)(inserted + 96) = inserted + 96;
      *(_DWORD *)(inserted + 60) = 2;
    }
LABEL_40:
    v9 = inserted;
    goto LABEL_41;
  }
  if ( v14 == 1 )
  {
    v15 = *((_QWORD *)CompartmentById + 89);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 16), &LockHandle);
    while ( *(_DWORD *)(v15 + 24) )
      ;
    v16 = IppFindMfeUnderLock(v13, a4, a5);
    v17 = v16;
    if ( v16 )
      IppRemoveMfeUnderLock(v16);
    else
      v11 = -1073741275;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v17 )
      return v11;
    v18 = v17;
LABEL_45:
    IppDereferenceMfe(v18);
    return v11;
  }
  return 3221225485LL;
}
