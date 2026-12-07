/*
 * XREFs of ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 * Callers:
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisRequestPowerResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 * Callees:
 *     ??0NDIS_PCW_CONTEXT@@QEAA@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 */

void __fastcall ndisMSendNetBufferListsCompleteInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  char v7; // r9
  KIRQL v8; // di
  unsigned __int64 v9; // r8
  struct NDIS_NBL_TRACKER_HANDLE__ *v10; // rdx
  __int16 v11; // si
  _BYTE v12[12]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Ch]

  NDIS_PCW_CONTEXT::NDIS_PCW_CONTEXT((NDIS_PCW_CONTEXT *)v12, a1);
  v8 = 2;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    v9 = *(_QWORD *)(v6 + 2584);
    if ( v7 )
    {
      v10 = *(struct NDIS_NBL_TRACKER_HANDLE__ **)(v6 + 4080);
    }
    else
    {
      v10 = 0LL;
    }
    ndisNblTrackerTransferOwnershipInternal(a2, v10, v9, 0x93u, a3 & 1);
  }
  if ( byte_1C00F5390 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(a2);
  }
  v11 = v13;
  if ( (v13 & 0x100) != 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      v8 = KfRaiseIrql(2u);
    }
    ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)v12, 8u);
    v11 = v13;
  }
  ndisInvokeNextSendCompleteHandler(
    a2,
    a3,
    (struct _NDIS_FILTER_BLOCK *)a1,
    (struct _NDIS_FILTER_BLOCK *)a1->Next.SendNetBufferListsCompleteObject,
    a1->Next.SendNetBufferListsCompleteContext,
    (void (__fastcall *)(__int64))a1->Next.SendNetBufferListsCompleteHandler);
  if ( (v11 & 0x100) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)v12, 8u, 21LL);
    if ( v8 != 2 )
    {
      KeLowerIrql(v8);
    }
  }
}
