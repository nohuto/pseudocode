/*
 * XREFs of ?ndisMIndicatePacket@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     _guard_dispatch_icall_nop
 *     NdisAcquireRWLockRead
 *     NdisGetFirstBufferFromPacket
 *     NdisReleaseRWLock
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall ndisMIndicatePacket(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  _X_FILTER *EthDB; // rax
  char v4; // r15
  unsigned int Number; // r12d
  struct _NDIS_PACKET **v6; // rbx
  _NDIS_RW_LOCK_EX *BindListLock; // rcx
  struct _NDIS_PACKET *v10; // rbx
  __int64 v11; // rcx
  struct _NDIS_STACK_RESERVED *v12; // rsi
  _DWORD *v13; // r14
  char *v14; // r13
  _NDIS_MINIPORT_STATS *BottomIfStats; // rdx
  __int64 v16; // rax
  _NDIS_MINIPORT_STATS *v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  _NDIS_OPEN_BLOCK *OpenList; // r14
  __int64 v21; // rcx
  struct NDIS_NBL_TRACKER_HANDLE__ *IndicatedPacket; // rdx
  unsigned int v23; // r12d
  _NDIS_MINIPORT_STATS *v24; // rax
  struct _NET_BUFFER_LIST *v25; // rcx
  int v26; // ecx
  bool v27; // zf
  struct _NDIS_PACKET *v28; // rdx
  _X_FILTER *v29; // rsi
  _NDIS_OPEN_BLOCK *v30; // rcx
  unsigned int v31; // r12d
  PNDIS_PER_PROCESSOR_SLOT__ *ReceivedAPacketSlot; // rax
  _NDIS_OPEN_BLOCK *v33; // rbx
  int v34; // [rsp+40h] [rbp-49h]
  struct _NDIS_STACK_RESERVED *v35; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-39h]
  _X_FILTER *v37; // [rsp+58h] [rbp-31h]
  unsigned int v38; // [rsp+60h] [rbp-29h]
  __int64 v39; // [rsp+68h] [rbp-21h] BYREF
  struct _NDIS_PACKET **v40; // [rsp+70h] [rbp-19h]
  int v41; // [rsp+78h] [rbp-11h] BYREF
  _NDIS_MINIPORT_STATS *v42; // [rsp+80h] [rbp-9h]
  _NDIS_OPEN_BLOCK *FilterNextOpen; // [rsp+88h] [rbp-1h]
  __int64 v44; // [rsp+90h] [rbp+7h]
  struct _MDL *v45; // [rsp+98h] [rbp+Fh] BYREF
  _LOCK_STATE_EX LockState; // [rsp+F0h] [rbp+67h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+F8h] [rbp+6Fh]
  unsigned int v48; // [rsp+100h] [rbp+77h]
  unsigned int v49; // [rsp+108h] [rbp+7Fh] BYREF

  v48 = a3;
  BugCheckParameter4 = (ULONG_PTR)a2;
  EthDB = a1->EthDB;
  v4 = 0;
  Number = KeGetPcr()->Prcb.Number;
  v6 = a2;
  v40 = a2;
  v37 = EthDB;
  *(_WORD *)&LockState.OldIrql = 0;
  BindListLock = EthDB->BindListLock;
  LockState.Flags = 0;
  v35 = 0LL;
  v39 = 0LL;
  v49 = 0;
  v34 = 0;
  v38 = Number;
  NdisAcquireRWLockRead(BindListLock, &LockState, 0);
  v36 = 0;
  if ( !a3 )
  {
    v29 = v37;
    goto LABEL_62;
  }
  do
  {
    v10 = *v6;
    ++*(_DWORD *)&v10[-1].ProtocolReserved[4];
    NDIS_STACK_RESERVED_FROM_PACKET(v10, &v35);
    v12 = v35;
    v13 = (_DWORD *)((char *)v35 + 8);
    if ( *((_DWORD *)v35 + 2) )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        a1->pAdapterInstanceName,
        "Indicating packet not owned by it");
      KeBugCheckEx(0x7Cu, 0x12uLL, (ULONG_PTR)a1, (ULONG_PTR)v10, BugCheckParameter4);
    }
    v14 = (char *)v10 + v10->Private.NdisPacketOobOffset;
    NdisGetFirstBufferFromPacket(v11, &v45, &v39, &v41, &v49);
    if ( (v10->Private.Flags & 0x20000) == 0 && (v10->Private.NdisPacketFlags & 2) == 0 )
    {
      BottomIfStats = a1->BottomIfStats;
      if ( BottomIfStats )
      {
        v12 = v35;
        v16 = KeGetPcr()->Prcb.Number;
        ++BottomIfStats[v16].ifHCInUcastPkts;
      }
      v17 = a1->BottomIfStats;
      if ( v17 )
      {
        v12 = v35;
        v18 = v49;
        BottomIfStats = &v17[KeGetPcr()->Prcb.Number];
        BottomIfStats->ifHCInUcastOctets += v49;
        BottomIfStats->ifHCInOctets += v18;
      }
    }
    v10->Private.Flags &= ~0x20000u;
    *v13 = -1;
    *((_DWORD *)v12 + 3) = 0;
    *(_QWORD *)v12 = a1;
    v10->Private.ValidCounts = 0;
    if ( *((_DWORD *)v14 + 8) == -1073741670 || (a1->PnPFlags & 0x800) != 0 )
    {
      v19 = 1LL;
      v4 = 1;
    }
    else
    {
      if ( (a1->Flags & 0x8000) == 0 )
      {
        *((_DWORD *)v14 + 8) = 0;
      }
      v19 = 1LL;
    }
    OpenList = v37->OpenList;
    if ( v37->OpenList )
    {
      v21 = Number << 12;
      v44 = v21;
      do
      {
        ++v34;
        FilterNextOpen = OpenList->FilterNextOpen;
        *((_BYTE *)OpenList->ReceivedAPacketSlot + v21) = 1;
        IndicatedPacket = (struct NDIS_NBL_TRACKER_HANDLE__ *)a1->IndicatedPacket;
        v23 = *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset);
        v24 = (_NDIS_MINIPORT_STATS *)*((_QWORD *)IndicatedPacket + KeGetPcr()->Prcb.Number);
        v42 = v24;
        LODWORD(v24) = KeGetPcr()->Prcb.Number;
        *((_QWORD *)IndicatedPacket + (_QWORD)v24) = v10;
        if ( v4 || !OpenList->ReceivePacketHandler )
        {
          *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = -1073741670;
          ((void (__fastcall *)(void *, struct _NDIS_PACKET *))OpenList->ReceiveHandler)(
            OpenList->ProtocolBindingContext,
            v10);
          *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = v23;
        }
        else
        {
          v25 = *(struct _NET_BUFFER_LIST **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset);
          if ( v25 && v23 == -1073741670 )
          {
            ndisNblTrackerTransferOwnershipSingleNbl(v25, IndicatedPacket, (unsigned __int64)OpenList->NblTracker);
          }
          *((_DWORD *)v12 + 3) += ((__int16 (__fastcall *)(void *, struct _NDIS_PACKET *, __int64))OpenList->ReceivePacketHandler)(
                                    OpenList->ProtocolBindingContext,
                                    v10,
                                    v19);
        }
        v19 = 1LL;
        if ( *((int *)v12 + 3) > 0 && (OpenList->OpenFlags & 8) == 0 )
        {
          v4 = 1;
        }
        BottomIfStats = v42;
        a1->IndicatedPacket[KeGetPcr()->Prcb.Number] = (_NDIS_PACKET *)v42;
        v21 = v44;
        OpenList = FilterNextOpen;
      }
      while ( FilterNextOpen );
      v12 = v35;
      Number = v38;
    }
    v26 = *((_DWORD *)v12 + 3);
    v4 = 0;
    if ( v26 )
    {
      BottomIfStats = (_NDIS_MINIPORT_STATS *)(unsigned int)(_InterlockedExchangeAdd(
                                                               (volatile signed __int32 *)v12 + 2,
                                                               v26 + 1)
                                                           + v26
                                                           + 1);
      v27 = (_DWORD)BottomIfStats == 0;
      if ( (int)BottomIfStats > 0 )
      {
        if ( (a1->Flags & 0x40000) == 0 )
        {
          *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = 259;
        }
        v27 = (_DWORD)BottomIfStats == 0;
      }
      if ( !v27 )
      {
        if ( (a1->Flags & 0x8000) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)&a1->IndicatedPacketsCount, 1u);
        }
        goto LABEL_52;
      }
      v12 = v35;
    }
    else
    {
      *((_DWORD *)v12 + 2) = 0;
    }
    --*(_DWORD *)&v10[-1].ProtocolReserved[4];
    if ( *((_DWORD *)v14 + 8) == -1073741670 )
    {
      goto LABEL_52;
    }
    if ( (a1->Flags & 0x40000) != 0 )
    {
      *(_QWORD *)v12 = 0LL;
      *((_DWORD *)v14 + 8) = 259;
      if ( (v10[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v10[-1].ProtocolReserved[4] == -1 )
      {
        goto LABEL_49;
      }
      v28 = v10;
      if ( *(_MDL **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset) )
      {
        goto LABEL_44;
      }
      ((void (__fastcall *)(void *, struct _NDIS_PACKET *, __int64))a1->DriverHandle->MiniportDriverCharacteristics.DevicePnPEventNotifyHandler)(
        a1->MiniportAdapterContext,
        v10,
        1LL);
    }
    else
    {
      if ( *(_MDL **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset) )
      {
        *(_QWORD *)v12 = 0LL;
        *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = 259;
        if ( (v10[-1].Reserved[1] & 1) == 0 || *(_DWORD *)&v10[-1].ProtocolReserved[4] != -1 )
        {
          v28 = v10;
LABEL_44:
          ndisReturnPacketToNetBufferList(a1, v28);
          goto LABEL_52;
        }
LABEL_49:
        NDIS_FREE_XFER_DATA_PACKET(v10);
        goto LABEL_52;
      }
      *((_DWORD *)v14 + 8) = 0;
    }
LABEL_52:
    v6 = v40 + 1;
    ++v36;
    ++v40;
  }
  while ( v36 < v48 );
  v29 = v37;
  if ( v34 )
  {
    v30 = v37->OpenList;
    if ( v37->OpenList )
    {
      v31 = Number << 12;
      do
      {
        ReceivedAPacketSlot = v30->ReceivedAPacketSlot;
        v33 = v30->FilterNextOpen;
        if ( *((_BYTE *)ReceivedAPacketSlot + v31) )
        {
          *((_BYTE *)ReceivedAPacketSlot + v31) = 0;
          ((void (__fastcall *)(void *, _NDIS_MINIPORT_STATS *, __int64))v30->ReceiveCompleteHandler)(
            v30->ProtocolBindingContext,
            BottomIfStats,
            v19);
        }
        v30 = v33;
      }
      while ( v33 );
    }
  }
LABEL_62:
  NdisReleaseRWLock(v29->BindListLock, &LockState);
}
