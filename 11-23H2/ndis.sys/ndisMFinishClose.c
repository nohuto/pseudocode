/*
 * XREFs of ?ndisMFinishClose@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisDeQueueOpenOnMiniport@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDeQueueOpenOnProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisMCoFreeResources@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateLoopbackOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMFinishClose(struct _NDIS_OPEN_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  _SINGLE_LIST_ENTRY *Next; // rcx
  _SINGLE_LIST_ENTRY *v4; // rcx
  _SINGLE_LIST_ENTRY *v5; // rcx

  MiniportHandle = a1->MiniportHandle;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xCu,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      a1);
  }
  ndisReferenceMiniportNoCheck(MiniportHandle, 0x32u);
  if ( (MiniportHandle->Flags & 0x20000) != 0 )
  {
    ndisMCoFreeResources(a1);
  }
  while ( 1 )
  {
    Next = a1->PatternList.Next;
    if ( !Next )
    {
      break;
    }
    a1->PatternList = (_SINGLE_LIST_ENTRY)Next->Next;
    ExFreePoolWithTag(Next, 0);
  }
  while ( 1 )
  {
    v4 = a1->WOLPatternList.Next;
    if ( !v4 )
    {
      break;
    }
    a1->WOLPatternList = (_SINGLE_LIST_ENTRY)v4->Next;
    ExFreePoolWithTag(v4, 0);
  }
  while ( 1 )
  {
    v5 = a1->PMProtocolOffloadList.Next;
    if ( !v5 )
    {
      break;
    }
    a1->PMProtocolOffloadList = (_SINGLE_LIST_ENTRY)v5->Next;
    ExFreePoolWithTag(v5, 0);
  }
  ndisDeQueueOpenOnProtocol(a1, a1->ProtocolHandle);
  KeAcquireSpinLockAtDpcLevel(&a1->SpinLock);
  if ( (a1->OpenFlags & 4) != 0 )
  {
    --MiniportHandle->PmodeOpens;
    a1->OpenFlags &= ~4u;
    ndisUpdateCheckForLoopbackFlag(MiniportHandle);
  }
  KeReleaseSpinLockFromDpcLevel(&a1->SpinLock);
  ndisDeQueueOpenOnMiniport(a1, MiniportHandle);
  ndisUpdateLoopbackOpens(MiniportHandle);
  a1->QC.Status = 0;
  a1->QC.WorkItem.List.Flink = 0LL;
  a1->QC.WorkItem.WorkerRoutine = ndisMQueuedFinishClose;
  a1->QC.WorkItem.Parameter = a1;
  ndisQueueWorkitem(&a1->QC.WorkItem);
  ndisDereferenceMiniport(MiniportHandle, 0x32u);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xDu,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      a1);
  }
}
