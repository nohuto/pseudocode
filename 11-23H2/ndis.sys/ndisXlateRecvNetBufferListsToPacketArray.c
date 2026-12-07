/*
 * XREFs of ?ndisXlateRecvNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@@Z
 * Callers:
 *     ?ndisCoIndicatePromiscNetBuffer@@YAXPEAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMCoIndicateReceiveNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisCopyNBLInfoToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@W4_NDIS_XLATE_TYPE@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNetBufferToPacket@@YAHPEAU_NET_BUFFER@@EPEAPEAU_NDIS_PACKET@@@Z
 */

char __fastcall ndisXlateRecvNetBufferListsToPacketArray(struct _NDIS_NBLS_TO_PKT_ARRAY *a1)
{
  struct _NET_BUFFER_LIST *Alignment; // rbx
  int v2; // r12d
  unsigned int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // r13
  char v7; // r15
  struct _NDIS_PACKET *v8; // rax
  struct _NDIS_PACKET **v9; // r14
  unsigned int v10; // r8d
  struct _NDIS_PACKET *v11; // rbp
  unsigned int *p_Flags; // r8
  unsigned int v13; // edx
  unsigned int v15; // [rsp+60h] [rbp+8h]

  Alignment = (struct _NET_BUFFER_LIST *)*((_QWORD *)a1 + 2);
  v2 = 0;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  v4 = *((_DWORD *)a1 + 2);
  v5 = 0LL;
  v6 = *(_QWORD *)a1;
  v7 = 1;
  v15 = v4;
  while ( Alignment && (unsigned int)v5 < v4 )
  {
    if ( (Alignment->Flags & 0x10) != 0 && (Alignment->NblFlags & 2) != 0 )
    {
      v8 = (struct _NDIS_PACKET *)Alignment->NdisReserved[0];
      v9 = (struct _NDIS_PACKET **)(v6 + 8 * v5);
      *v9 = v8;
      v8->Private.Flags |= 0x4000u;
      if ( *(int *)ndisNblTrackerMode < 3 )
      {
        goto LABEL_11;
      }
      v10 = 29;
      goto LABEL_10;
    }
    v9 = (struct _NDIS_PACKET **)(v6 + 8 * v5);
    v2 = ndisNetBufferToPacket(Alignment->FirstNetBuffer, 0, v9);
    if ( v2 )
    {
      break;
    }
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      v10 = 25;
LABEL_10:
      ndisNblTrackerRecordEventInternal(Alignment, 0LL, v10, (unsigned __int64)*v9, 0);
    }
LABEL_11:
    v11 = *v9;
    *(unsigned int *)((char *)&v11->Private.Count + (*v9)->Private.NdisPacketOobOffset) = *((_DWORD *)a1 + 3);
    *(_DWORD *)((char *)&v11->Private.Tail + v11->Private.NdisPacketOobOffset) = 14;
    *(_QWORD *)&(*v9)->MacReserved[(*v9)->Private.NdisPacketOobOffset + 24] = 0LL;
    ndisCopyNBLInfoToPacket((__int64)Alignment, (__int64)v11, 2);
    p_Flags = &v11->Private.Flags;
    if ( (Alignment->Flags & 0x80u) != 0 )
    {
      *p_Flags |= 0x100u;
      v11->Private.NdisPacketFlags |= 2u;
      *(_QWORD *)&v11->MacReserved[v11->Private.NdisPacketOobOffset + 24] = Alignment->SourceHandle;
    }
    v13 = *p_Flags | 0x80;
    if ( (Alignment->Flags & 0x200) != 0 )
    {
      v13 = *p_Flags & 0xFFFFFF7F;
    }
    *p_Flags = v13 | 0x20000;
    v5 = (unsigned int)(v5 + 1);
    *(_MDL **)((char *)&(*v9)[1].Private.Head + (*v9)->Private.NdisPacketOobOffset) = (_MDL *)Alignment;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v4 = v15;
  }
  *((_DWORD *)a1 + 8) = v5;
  *((_QWORD *)a1 + 2) = Alignment;
  if ( Alignment )
  {
    *((_QWORD *)a1 + 3) = Alignment->FirstNetBuffer;
  }
  if ( v2 )
  {
    if ( (_DWORD)v5 )
    {
      return v7;
    }
    return 0;
  }
  else if ( !Alignment )
  {
    return 0;
  }
  return v7;
}
