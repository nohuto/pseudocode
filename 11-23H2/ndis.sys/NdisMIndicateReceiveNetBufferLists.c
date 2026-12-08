/*
 * XREFs of NdisMIndicateReceiveNetBufferLists
 * Callers:
 *     ?IndicateReceivedNbls@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisMDummyReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisPeriodicReceivesLearning@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAT_LARGE_INTEGER@@@Z
 *     PktMonClientNblLogNdis
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMIndicateReceiveNetBufferLists(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  KIRQL v5; // si
  char v6; // bl
  int v8; // ecx
  ULONG v12; // r15d
  unsigned int v13; // r9d
  __int64 v14; // rax
  LARGE_INTEGER *v15; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v17; // rax
  union _LARGE_INTEGER v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+50h] [rbp-38h]
  int v21; // [rsp+58h] [rbp-30h]
  char v22; // [rsp+90h] [rbp+8h]

  v5 = 2;
  v6 = 0;
  v8 = *((_DWORD *)MiniportAdapterHandle + 12);
  v22 = 2;
  v19 = 0LL;
  v20 = 0LL;
  v21 = -1;
  if ( v8 || *((_DWORD *)MiniportAdapterHandle + 20) )
  {
    HIDWORD(v20) = *((_DWORD *)MiniportAdapterHandle + 20);
    v14 = *((_QWORD *)MiniportAdapterHandle + 5);
    LODWORD(v20) = v8;
    v19 = v14;
    if ( !v14 )
    {
      v19 = *((_QWORD *)MiniportAdapterHandle + 5);
    }
  }
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x800) != 0 )
  {
    ndisNblVerifyRxIndication(
      (__int64)NetBufferList,
      PortNumber,
      NumberOfNetBufferLists,
      ReceiveFlags,
      (const struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle,
      *((enum _NDIS_MEDIUM *)MiniportAdapterHandle + 459));
    ndisNblPoisonScratchFields(NetBufferList);
  }
  if ( (v20 & 0x400000000LL) != 0 )
  {
    if ( (ReceiveFlags & 1) == 0 )
    {
      v5 = KfRaiseIrql(2u);
      v22 = v5;
    }
    ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v19, 2u);
  }
  if ( (*((_DWORD *)MiniportAdapterHandle + 670) & 1) != 0 )
  {
    v15 = (LARGE_INTEGER *)NetBufferList;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( NetBufferList )
    {
      do
      {
        v15[44] = PerformanceCounter;
        v15 = (LARGE_INTEGER *)v15->QuadPart;
      }
      while ( v15 );
    }
  }
  if ( *((_BYTE *)MiniportAdapterHandle + 2664) )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      ndisGenerateNetBufferListCorrelationIds(NetBufferList, NumberOfNetBufferLists);
    }
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      v13 = 129;
      if ( (ReceiveFlags & 2) == 0 )
      {
        v13 = 128;
      }
      v12 = ReceiveFlags & 1;
      if ( (ReceiveFlags & 1) != 0 )
      {
        v6 = 1;
      }
      ndisNblTrackerTransferOwnershipInternal(
        NetBufferList,
        *((struct NDIS_NBL_TRACKER_HANDLE__ **)MiniportAdapterHandle + 510),
        *((_QWORD *)MiniportAdapterHandle + 313),
        v13,
        v6);
    }
    else
    {
      v12 = ReceiveFlags & 1;
    }
    if ( byte_1C00F5390 )
    {
      v17 = *((_QWORD *)MiniportAdapterHandle + 737);
      if ( v17 )
      {
        if ( (*(_DWORD *)(v17 + 56) & 1) != 0 )
        {
          PktMonClientNblLogNdis(
            (_PKTMON_EDGE_CONTEXT *)((char *)MiniportAdapterHandle + 5872),
            (__int64)NetBufferList,
            *(__int64 *)&PortNumber,
            1LL);
        }
      }
    }
    ndisInvokeNextReceiveHandler(
      NetBufferList,
      PortNumber,
      NumberOfNetBufferLists,
      ReceiveFlags,
      *((struct _NDIS_FILTER_BLOCK **)MiniportAdapterHandle + 314),
      *((void **)MiniportAdapterHandle + 312),
      *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))MiniportAdapterHandle
      + 328));
    v18.QuadPart = 0LL;
    if ( v12 || KeGetCurrentIrql() == 2 )
    {
      ndisPeriodicReceivesLearning((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, NumberOfNetBufferLists, &v18);
    }
    if ( (ReceiveFlags & 2) != 0 && *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        NetBufferList,
        *((struct NDIS_NBL_TRACKER_HANDLE__ **)MiniportAdapterHandle + 313),
        *((_QWORD *)MiniportAdapterHandle + 510),
        0x8Eu,
        v12);
    }
    if ( (Microsoft_Windows_Networking_CorrelationEnabled || byte_1C00F5390) && (ReceiveFlags & 2) != 0 )
    {
      ndisMarkNetBufferListCorrelationIdsAsUsed(NetBufferList);
    }
    v5 = v22;
  }
  else
  {
    ndisMDummyReceiveNetBufferLists(
      MiniportAdapterHandle,
      NetBufferList,
      *(__int64 *)&PortNumber,
      *(__int64 *)&NumberOfNetBufferLists,
      ReceiveFlags);
  }
  if ( (v20 & 0x400000000LL) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v19, 2u, 15LL);
    if ( v5 != 2 )
    {
      KeLowerIrql(v5);
    }
  }
}
