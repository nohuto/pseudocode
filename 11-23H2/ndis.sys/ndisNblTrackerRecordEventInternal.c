/*
 * XREFs of ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 * Callers:
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     ?ndisXlateRecvNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@@Z
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     ?ndisXlateReturnNetBufferListToPacket@@YAPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisXlateReturnPacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateSendCompleteNetBufferListToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAPEAU_NDIS_PACKET@@PEAH@Z
 *     ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 *     ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateFragmentNetBufferList
 *     NdisAllocateNetBufferAndNetBufferList
 *     NdisAllocateNetBufferList
 *     NdisAllocateReassembledNetBufferList
 *     ndisDoPeriodicReceivesIndication
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFreeCloneNetBufferList
 *     NdisFreeNetBufferList
 *     NdisFReturnNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisFSendNetBufferListsComplete
 *     ndisMIndicateSplitNblChain
 *     NdisMSendNetBufferListsComplete
 *     NdisNblTrackerRecordEvent
 *     NdisReturnNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 *     ?ndisIsPossibleSmuggling@@YAET_NDIS_NBL_TRACKER_OWNER@@0PEAX@Z
 *     ?ndisNblTrackerPrintComponentNameToDebugger@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?ndisReleaseStackTrace@@YAXK@Z
 *     __security_check_cookie
 */

void __fastcall ndisNblTrackerRecordEventInternal(
        struct _NET_BUFFER_LIST *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        char a5)
{
  __int64 v5; // r15
  int v6; // r13d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  struct _NET_BUFFER_LIST *v10; // r9
  struct _NET_BUFFER_LIST **v11; // r9
  unsigned int v12; // r11d
  unsigned int v13; // r10d
  unsigned int v14; // esi
  unsigned __int64 v15; // rbp
  unsigned int v16; // r11d
  unsigned int v17; // ebx
  __int64 v18; // r12
  unsigned int v19; // r14d
  int v20; // ecx
  ULONG_PTR v21; // rcx
  unsigned int Number; // edx
  int v23; // edx
  unsigned __int64 *p_i; // r10
  unsigned int v25; // r8d
  unsigned int v26; // edx
  unsigned __int64 v27; // rax
  __int64 v28; // r13
  struct _NET_BUFFER_LIST *v29; // r14
  __int64 v30; // rbp
  unsigned __int64 v31; // r12
  __int64 v32; // rcx
  unsigned int v34; // [rsp+24h] [rbp-74h]
  struct _NET_BUFFER_LIST *v36; // [rsp+30h] [rbp-68h]
  unsigned __int64 v37; // [rsp+38h] [rbp-60h]
  __int128 i; // [rsp+40h] [rbp-58h] BYREF
  __int64 v39; // [rsp+50h] [rbp-48h]

  v39 = 0LL;
  v5 = (__int64)a1;
  v36 = ndisBreakNbl;
  v6 = 0;
  v7 = 0;
  v8 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
  v37 = a2 | 0x8000000000000002uLL;
  v9 = a4;
  v10 = a1;
  for ( i = 0LL; v10; v10 = *v11 )
  {
    v7 += (ndisIsPossibleSmuggling(v8, (__int64)v10->NetBufferListInfo[27], (__int64)v10->SourceHandle) != 0) + 1;
    if ( v7 > v13 )
    {
      return;
    }
    if ( v12 < 0x1F )
    {
      break;
    }
  }
  v14 = 8;
  v15 = v9 & 0xFFFFFFFFFFFFF000uLL;
  if ( (v9 & 0xFFFFFFFFFFFFF000uLL) != 0 )
  {
    v14 = 16;
  }
  if ( *(int *)ndisNblTrackerMode >= 4 )
  {
    v6 = ndisCaptureStackTrace();
  }
  v16 = v14 + 8 * v7;
  v34 = v16;
  v17 = v16 >> 3;
  v18 = _InterlockedExchangeAdd((volatile signed __int32 *)&ndisNblTrackerHistoryNextIndex, v16 >> 3)
      % ndisNblTrackerHistorySize;
  if ( *(int *)ndisNblTrackerMode >= 4 )
  {
    v19 = 0;
    if ( v17 )
    {
      do
      {
        v20 = HIDWORD(ndisNblTrackerHistoryBuffer[(v19 + (unsigned int)v18) % ndisNblTrackerHistorySize]);
        if ( v20 >= 0 )
        {
          v21 = v20 & 0x3FFFFFF;
          if ( (_DWORD)v21 )
          {
            ndisReleaseStackTrace(v21);
          }
        }
        ++v19;
      }
      while ( v19 < v17 );
      v16 = v34;
    }
    v9 = a4;
  }
  Number = KeGetPcr()->Prcb.Number;
  LOBYTE(i) = a3;
  v23 = i & 0xFFFFF | (Number << 20);
  LODWORD(i) = v23;
  if ( v15 )
  {
    DWORD1(i) = DWORD1(i) & 0x80000000 | v6 & 0x3FFFFFF | ((a5 & 0xF) << 26) & 0xBFFFFFFF;
    *((_QWORD *)&i + 1) = v9 | 0x8000000000000000uLL;
  }
  else
  {
    DWORD1(i) = DWORD1(i) & 0xC0000000 | v6 & 0x3FFFFFF | ((a5 & 0xF) << 26) | 0x40000000;
    LODWORD(i) = v23 ^ (v23 ^ ((_DWORD)v9 << 8)) & 0xFFF00;
  }
  p_i = (unsigned __int64 *)&i;
  v25 = 0;
  do
  {
    v26 = (v25 + (unsigned int)v18) % ndisNblTrackerHistorySize;
    v27 = *p_i;
    ++v25;
    ++p_i;
    ndisNblTrackerHistoryBuffer[v26] = v27;
  }
  while ( v25 < v14 >> 3 );
  if ( v14 < v16 )
  {
    v28 = v18;
    do
    {
      v29 = 0LL;
      v30 = v5;
      v31 = (v28 + ((unsigned __int64)v14 >> 3)) % ndisNblTrackerHistorySize;
      if ( v5 )
      {
        if ( (struct _NET_BUFFER_LIST *)v5 == v36 )
        {
          DbgPrint("Break on NBL %p (ndis!ndisBreakNbl)\n", v36);
          if ( a4 )
          {
            if ( a3 >= 0x1F )
            {
              DbgPrint("NBL will be given to: ");
              ndisNblTrackerPrintComponentNameToDebugger((struct _NDIS_NBL_TRACKER *)(a4 & 0xFFFFFFFFFFFFFFF8uLL));
            }
          }
          __debugbreak();
        }
        if ( a3 < 0x1F || (v29 = *(struct _NET_BUFFER_LIST **)v5) == 0LL )
        {
          v30 = v5 | 1;
        }
        v32 = v30 | 4;
        if ( !*(_DWORD *)(v5 + 140) )
        {
          v32 = v30;
        }
        v30 = v32;
        if ( ndisIsPossibleSmuggling(v8, *(_QWORD *)(v5 + 360), *(_QWORD *)(v5 + 120)) )
        {
          v14 += 8;
          if ( v14 >= v16 )
          {
            ndisNblTrackerHistoryBuffer[(unsigned int)v31] = 0LL;
            return;
          }
          ndisNblTrackerHistoryBuffer[(unsigned int)v31] = v37;
          LODWORD(v31) = (v28 + ((unsigned __int64)v14 >> 3)) % ndisNblTrackerHistorySize;
        }
      }
      v14 += 8;
      v5 = (__int64)v29;
      ndisNblTrackerHistoryBuffer[(unsigned int)v31] = v30;
    }
    while ( v14 < v16 );
  }
}
